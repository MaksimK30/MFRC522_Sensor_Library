#include "rc522_spi_functions.h"

void RC522_SPI_ConfigureFunctions(RC522_HandleTypeDef *cardReader){
	//Проверка указателя на модуль на пустоту
	if(cardReader == NULL){
		return;
	}
	
	cardReader->functions.reset = &RC522_SPI_Reset;
	
	switch(cardReader->mode){
		case RC522_MODE_BLOCKING:
			cardReader->functions.reset = &RC522_SPI_Reset;
			break;
		
		case RC522_MODE_IT:
			cardReader->functions.reset = &RC522_SPI_Reset;
			break;
		
		case RC522_MODE_DMA:
			cardReader->functions.reset = &RC522_SPI_Reset;
			break;
	}
}	

RC522_STATUS RC522_SPI_Reset(RC522_HandleTypeDef *cardReader){
	//При низком уровне сигнала на пине NRSTPD внутренние токовые стоки отключаются, 
	//генератор блокируется, а входные контакты отсоединяются от внешнего мира. 
	//При подаче положительного сигнала на NRSTPD начинается фаза внутреннего сброса.
	//Вовремя сброса автоматически выбирается интерфейс для работы с модулем.
	
	//Проверка корректности указателя
	if(cardReader == NULL){
		return RC522_STATUS_MODULE_IS_NULL;
	}
	
	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_RESET);
	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_SET);
	return RC522_STATUS_OK;
}


RC522_STATUS RC522_SPI_GetVersion_Blocking(RC522_HandleTypeDef *cardReader){
	HAL_StatusTypeDef result;

	if(cardReader == NULL){
		return RC522_STATUS_MODULE_IS_NULL;
	}
	
	if(cardReader->txBuffer == NULL){
		return RC522_STATUS_TX_BUFFER_IS_NULL;
	}
	
	if(cardReader->rxBuffer == NULL){
		return RC522_STATUS_RX_BUFFER_IS_NULL;
	}
	
	if(cardReader->hbus.spi.hspi == NULL){
		return RC522_STATUS_INTERFACE_NOT_INITIALIZED;
	}
	
	cardReader->txBuffer[0] = RC522_VersionReg;
	cardReader->txBuffer[1] = 0x00;
	
	result = HAL_SPI_TransmitReceive(cardReader->hbus.spi.hspi, cardReader->txBuffer, cardReader->rxBuffer, 2, HAL_MAX_DELAY);
	
	if(result != HAL_OK){
		return RC522_STATUS_TX_RX_ERROR;
	}
	
	return RC522_STATUS_OK;
}

RC522_STATUS RC522_SPI_GetVersion_IT(RC522_HandleTypeDef *cardReader){
	//Проверка корректности указателя
	if(cardReader == NULL){
		return RC522_STATUS_MODULE_IS_NULL;
	}
	
	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_RESET);
	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_SET);
	return RC522_STATUS_OK;
}

RC522_STATUS RC522_SPI_GetVersion_DMA(RC522_HandleTypeDef *cardReader){
	//Проверка корректности указателя
	if(cardReader == NULL){
		return RC522_STATUS_MODULE_IS_NULL;
	}
	
	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_RESET);
	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_SET);
	return RC522_STATUS_OK;
}