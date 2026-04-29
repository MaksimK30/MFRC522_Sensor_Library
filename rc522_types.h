#ifndef RC522_TYPES_H
#define RC522_TYPES_H

#include "stdint.h"
#include "stdlib.h"
#include "stdbool.h"
#include "stm32f1xx_hal.h"

#include "rc522_registers.h"
#include "rc522_register_variables.h"

/*!
 * @brief Перечисление состояний буфера
 */
typedef enum {
    RC522_STATUS_OK,
    RC522_STATUS_RX_ERROR,
    RC522_STATUS_TX_ERROR,
		RC522_STATUS_TX_RX_ERROR,
		RC522_STATUS_TX_BUFFER_IS_NULL,
		RC522_STATUS_RX_BUFFER_IS_NULL,
		RC522_STATUS_INTERFACE_NOT_INITIALIZED,
    RC522_STATUS_MODULE_IS_NULL,
    RC522_STATUS_CONFIGURE_ERROR
} RC522_STATUS;

typedef enum {
    RC522_INTERFACE_I2C,
    RC522_INTERFACE_SPI,
    RC522_INTERFACE_UART
} RC522_INTERFACE;

typedef enum {
    RC522_MODE_BLOCKING,
    RC522_MODE_DMA,
    RC522_MODE_IT
} RC522_MODE;

//! @brief Объединение описывающее интерфейс управления модулем
typedef union {
    struct {
        void *hspi;             // SPI_HandleTypeDef*
        GPIO_TypeDef *cs_port;  
        uint16_t cs_pin;        // Номер пина CS
    } spi;
    
    struct {
        void *hi2c;             // I2C_HandleTypeDef*
        uint8_t addr;           // I2C адрес (7 бит)
    } i2c;
    
    struct {
        void *huart;            // UART_HandleTypeDef*
        uint32_t baudrate;      // Скорость UART
    } uart;
} RC522_BUS_HandleTypeDef;

struct RC522_HandleTypeDef;
typedef struct RC522_HandleTypeDef RC522_HandleTypeDef;

struct RC522_FUNCTIONS_LIST;
typedef struct RC522_FUNCTIONS_LIST RC522_FUNCTIONS_LIST;

// Полное определение структуры функций
struct RC522_FUNCTIONS_LIST {
    RC522_STATUS (*reset)(RC522_HandleTypeDef *cardReader);
};

// Полное определение структуры RC522_HandleTypeDef
struct RC522_HandleTypeDef {
    //! @brief Указатель на порт ножки Reset устройства.
    GPIO_TypeDef *ResetPort;
    
    //! @brief Номер пина ножки Reset устройства.
    uint16_t ResetPin;
    
    //! @brief Указатель на порт ножки IRq устройства.
    GPIO_TypeDef *IRqPort;
    
    //! @brief Номер пина ножки IRq устройства.
    uint16_t IRqPin;
    
    //! @brief Буфер данных на отправку.
    uint8_t *txBuffer;
    
    //! @brief Буфер данных на приём.
    uint8_t *rxBuffer;
    
    //! @brief Результат выполнения последней операции
    RC522_STATUS status;
    
    //! @brief Интерфейс общения с датчиком (I2C, SPI, UART)
    RC522_INTERFACE interface;
    
    //! @brief Режим работы с датчиком (Блокирующий, DMA, Interruption)
    RC522_MODE mode;
    
    //! @brief Интерфейс управления модулем
    RC522_BUS_HandleTypeDef hbus;
    
    //! @brief Функции управления модулем
    RC522_FUNCTIONS_LIST functions;
};

#endif // RC522_TYPES_H