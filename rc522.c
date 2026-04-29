#include "rc522.h"
#include "RingBuffer.h"
									
RC522_HandleTypeDef* RC522Init(RC522_INTERFACE interface, RC522_MODE mode, 
									GPIO_TypeDef *ResetPort, uint16_t ResetPin,
									GPIO_TypeDef *IRqPort, uint16_t IRqPin, 
									RC522_BUS_HandleTypeDef hbus){
	//Создаём объект кардридера
	RC522_HandleTypeDef *cardReader = (RC522_HandleTypeDef*)malloc(sizeof(RC522_HandleTypeDef));
	if(cardReader == NULL){
		return NULL;
	}
	
	//Проверяем указатель на порт ножки Reset
	if(ResetPort == NULL){
		free(cardReader);
		return NULL;
	}
	cardReader->ResetPort = ResetPort;
	cardReader->ResetPin = ResetPin;
	
		//Проверяем указатель на порт ножки IRq
	if(IRqPort == NULL){
		free(cardReader);
		return NULL;
	}
	cardReader->IRqPort = IRqPort;
	cardReader->IRqPin= IRqPin;
	
	cardReader->interface = interface;
	cardReader->mode = mode;
		
	//Создаём буфер приёма
	cardReader->rxBuffer = (uint8_t*)malloc(sizeof(uint8_t) * RC522_BUFFER_SIZE);
	if(cardReader->rxBuffer == NULL){
		free(cardReader);
		return NULL;
	}
	
	//Создаём буфер передачи
	cardReader->txBuffer = (uint8_t*)malloc(sizeof(uint8_t) * RC522_BUFFER_SIZE);
	if(cardReader->txBuffer == NULL){
		free(cardReader->rxBuffer);
		free(cardReader);
		return NULL;
	}
	
	//Настройка функций, исходя из режима и интерфейса
	switch(interface){
		case RC522_INTERFACE_I2C:
			RC522_I2C_ConfigureFunctions(cardReader);
			break;
		
		case RC522_INTERFACE_SPI:
			RC522_SPI_ConfigureFunctions(cardReader);
			break;
		
		case RC522_INTERFACE_UART:
			RC522_UART_ConfigureFunctions(cardReader);
			break;
	}
	
	
	cardReader->hbus = hbus;
	cardReader->status = RC522_STATUS_OK;
	
	return cardReader;
}
				
//RC522_STATUS RC522_Reset(RC522_HandleTypeDef *cardReader){
//	//При низком уровне сигнала на пине NRSTPD внутренние токовые стоки отключаются, 
//	//генератор блокируется, а входные контакты отсоединяются от внешнего мира. 
//	//При подаче положительного сигнала на NRSTPD начинается фаза внутреннего сброса.
//	//Вовремя сброса автоматически выбирается интерфейс для работы с модулем.
//	
//	//Проверка корректности указателя
//	if(cardReader == NULL){
//		return RC522_STATUS_MODULE_IS_NULL;
//	}
//	
//	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_RESET);
//	HAL_GPIO_WritePin(cardReader->ResetPort, cardReader->ResetPin, GPIO_PIN_SET);
//	return RC522_STATUS_OK;
//}


RC522_STATUS RC522RecieverAnalogPartSwitch(RC522_HandleTypeDef *cardReader, bool on){
	//Проверка корректности указателя
	if(cardReader == NULL){
		return RC522_STATUS_MODULE_IS_NULL;
	}
	
//	cardReader->txBuffer[0] = RC522_CommandReg
	
//	HAL_SPI_TransmitReceive(cardReader->spi, cardReader->txBuffer, 
//													cardReader->rxBuffer, 1, 
//													HAL_MAX_DELAY);
//	
//	if()
	
	return RC522_STATUS_OK;
}
