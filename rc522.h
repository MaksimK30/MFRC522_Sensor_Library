#ifndef RC522_H 
#define RC522_H
#include "rc522_types.h"

#include "rc522_i2c_functions.h"
#include "rc522_spi_functions.h"
#include "rc522_uart_functions.h"

#define RC522_BUFFER_SIZE 64

/*!
* @brief Структура RFID модуля RC522
*/


/*!
* @brief Инициализация структуры модуля RC522.
* @details Выделяет память для структуры RC522 и её полей.
* Проводит базовую инициализацию начальными параметрами.
* В случае ошибки возвращает NULL и освобождает выделенную в процессе создания память.
* @param CSPort Указатель на порт пина ChipSelect.
* @param CSPin Номер пина ChipSelect.
* @param ResetPort Указатель на порт пина Reset.
* @param ResetPin Номер пина Reset.
* @param IRqPort Указатель на порт пина IRq.
* @param IRqPin Номер пина IRq.
* @param spi Указатель на структуру SPI, управляющего устройством.
* @return Указатель на созданный объект RC522.
*/

RC522_HandleTypeDef* RC522Init(RC522_INTERFACE interface, RC522_MODE mode, 
									GPIO_TypeDef *ResetPort, uint16_t ResetPin,
									GPIO_TypeDef *IRqPort, uint16_t IRqPin, 
									RC522_BUS_HandleTypeDef hbus);


/*!
* @brief Сбросить модуль RC522.
* @details Отправляет команду сброса контроллера.
* Команда выполняется в блокирующем режиме.
* @param cardReader Указатель на объект считывателя.
* @return Результат выполнения команды.
*/
RC522_STATUS RC522Reset(RC522_HandleTypeDef *cardReader);

/*!
* @brief Переключатель аналоговой части приёмника.
* @details Отправляет команду включения или 
* выключения аналоговой части приёмника.
* Команда выполняется в блокирующем режиме.
* @param cardReader Указатель на объект считывателя.
* @param on Включение или выключение приёмника
* @return Результат выполнения команды.
*/
RC522_STATUS RC522RecieverAnalogPartSwitch(RC522_HandleTypeDef *cardReader, bool on);

#endif //RC522_H