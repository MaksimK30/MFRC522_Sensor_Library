#ifndef RC522_REGISTERS_H
#define RC522_REGISTERS_H
#include "stdint.h"

//////////////////////////////Command and status register variables//////////////////////////////
/*!
* @brief Комада сброса зарезервированного регистра.
*/
#define RC522_ReservedReg_Reset 0x00

/*!
* @brief Комада сброса регистра CommandReg.
*
* @brief R/W регистр.
*  При установке логической 1, аналоговая часть приёмника выключается.
*
*/
#define RC522_CommandReg_Reset 0x20

/*!
* @brief Комада сброса регистра CommandReg.
* 
* @details Динамический регистр.
*	При установке 1, входит в режим программного выключения.
* При установке 0 начинает процедуру запуска. Во время данной процедуры 
* значение в регистре будет равно 1. 
* Логический ноль указывает на готовность к работе.
* Бит не может быть выставлен, после того, как команда 
* SoftReset была активирована.
*/
#define RC522_CommandReg_PowerDown 	0x10

/*!
* @brief Комада сброса регистра CommIEnReg.
*/
#define RC522_CommIEnReg_Reset 0x80

/*!
* @brief Комада инверсии пина IRQ.
*
* @brief R/W регистр.
*  При установке логической 1, сигнал на пине IRQ инвертируется относительно 
*	бита IRq в регистре Status1Reg.
* При установке логического 0 сигнал на пине IRQ аналогичен биту IRq. 
* Совместно с битом IRqPushPull в регистре DivIenReg, 
* стандартное значение логической 1 гарантирует, 
* что выходное значение на пине IRQ трёхуровневое.
*/
#define RC522_CommIEnReg_IRqInv 0x80

/*!
* @brief Комада разрешить прерывания от передатчика
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания (обозначается битом TxIRq) 
* от передатчика на пин IRQ.
*
*/
#define RC522_CommIEnReg_TxIEn 0x40

/*!
* @brief Комада разрешить прерывания от приёмника
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания (обозначается битом RxIRq) 
* от приёмника на пин IRQ.
*
*/
#define RC522_CommIEnReg_RxIEn 0x20

/*!
* @brief Комада разрешить прерывания в режиме ожидания
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания (обозначается битом IdleIRq) 
* в режиме ожидания на пин IRQ.
*
*/
#define RC522_CommIEnReg_IdleIEn 0x10

/*!
* @brief Комада разрешить прерывания тревоги высокого уровня.
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания тревоги высокого уровня 
* (обозначается битом HiAlertIRq) на пин IRQ.
*
*/
#define RC522_CommIEnReg_HiAlertIEn 0x08

/*!
* @brief Комада разрешить прерывания тревоги низкого уровня.
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания тревоги низкого уровня 
* (обозначается битом LoAlertIRq) на пин IRQ.
*
*/
#define RC522_CommIEnReg_LoAlertIEn 0x04

/*!
* @brief Комада разрешить прерывания ошибок.
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания при возникновении ошибок
* (обозначается битом ErrIRq) на пин IRQ.
*
*/
#define RC522_CommIEnReg_ErrIEn 0x02

/*!
* @brief Комада разрешить прерывания таймеров.
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания таймеров 
* (обозначается битом TimerIRq) на пин IRQ.
*
*/
#define RC522_CommIEnReg_TimerIEn 0x01

/*!
* @brief Комада сбросить регистр DivIEnReg
*/
#define RC522_DivIEnReg_Reset 0x00

/*!
* @brief Комада установить режим работы пина IRQ
*
* @brief R/W регистр.
* Установите 1, чтобы пин IRQ работал как стандартный выход CMOS.
* Установите 0, чтобы пин IRQ работал как выход с открытым стоком.
*
*/
#define RC522_DivIEnReg_IRQPushPull 0x80

/*!
* @brief Комада разрешить прерывания активного MF IN
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания при активном MF IN на пин IRQ.
*/
#define RC522_DivIEnReg_MfinActIEn	0x10

/*!
* @brief Комада разрешить прерывания CRC
*
* @brief R/W регистр.
* Разрешить отправлять запрос прерывания CRC (обозначается пином CRCIRq) 
* на пин IRQ.
*/
#define RC522_DivIEnReg_CRCIEn 0x04

/*!
* @brief Состояние регистра CommIRqReg
*
* @brief Write Only регистр.
* Установить в логическую 1. 
* Это значит, что отмеченные биты в регистре CommIRqReg установлены.
*
* Установить (или сам устанавливается) в логический 0. 
* Это значит, что отмеченные биты в регистре CommIRqReg очищены.
*/
#define RC522_CommIRqReg_Set1	0x80

/*!
* @brief Команда сбросить регистр CommIRqReg
*/
#define RC522_CommIRqReg_Reset 0x14

/*!
* @brief Обнаружен конец валидных данных по передаче
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* немедленно после после отправки последнего бита
*/
#define RC522_CommIRqReg_TxIRq	0x40

/*!
* @brief Обнаружен конец валидных данных по приёму
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* когда приёмник обнаруживает последний бит потока данных.
* Если бит RxNoErr в регистре RxModeReg установлен в логическую 1, 
* бит RxIRq устанавливается в лошическую 1 только когда данных доступны в 
* буфере FIFO.
*/
#define RC522_CommIRqReg_RxIRq	0x20

/*!
* @brief Считыватель в режиме ожидания
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* когда команда самостоятельно завершается. Например, CommandReg меняет своё 
* значение с какой-либо команды на команду ожидания.
* Если неизвестная команда запущена, CommandReg меняет своё содержимое 
* в состояние ожидания и выставляет бит IdleIRq. Команда ожидания от контроллера 
* не устанавливает бит IdleIRq.
*/
#define RC522_CommIRqReg_IdleIRq	0x10

/*!
* @brief Флаг HiAlertIRq
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* когда бит HiAlert в регистре Status1Reg установлен.
* В отличие от HiAlert, HiAlertIRq хранит событие и сбрасывается только при
* установке бита Set1
*/
#define RC522_CommIRqReg_HiAlertIRq	0x08

/*!
* @brief Флаг LoAlertIRq
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* когда бит LoAlert в регистре Status1Reg установлен.
* В отличие от LoAlert, LoAlertIRq хранит событие и сбрасывается только при
* установке бита Set1
*/
#define RC522_CommIRqReg_LoAlertIRq	0x04

/*!
* @brief Бит наличия ошибки
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* если  какой-либо из битов ошибки в регистре ErrorReg установлен. 
*/
#define RC522_CommIRqReg_ErrIRq	0x02

/*!
* @brief Бит таймаута таймера
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* если  какой-либо из битов таймеров регистра TimerValue 
* закончил отсчёт до нуля. 
*/
#define RC522_CommIRqReg_TimerIRq	0x01

/*!
* @brief Команда сброса регистра DivIRqReg
*/
#define RC522_DivIRqReg_Reset	0x00

/*!
* @brief Команда, обозначающая что все отмеченные биты в регистре установлены.
*
* @brief Write only регистр.
* Если установлен в логическую 1, то определяет, 
* что отмеченные биты в регистре DivIRqReg установлены.
*
* Если установлен в логический 0, то определяет, 
* что отмеченные биты в регистре DivIRqReg сброшены.
*/
#define RC522_DivIRqReg_Set2	0x80

/*!
* @brief Бит таймаута таймера.
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1, когда MF IN активен. 
* Устанавливается, когда обнаружен спадающий или нарастающий фронт. 
*/
#define RC522_DivIRqReg_MfinActIRq	0x10

/*!
* @brief Бит активации CRC
*
* @brief Dynamic регистр.
* Установить (или сам устанавливается) в логическую 1,
* когда активирована CRC команда и все данные обработаны. 
* закончил отсчёт до нуля. 
*/
#define RC522_DivIRqReg_CRCIRq	0x04

/*!
* @brief Сброс регистра ErrorReg
*/
#define RC522_ErrorReg_Reset 0x00

/*!
* @brief Бит ошибки записи
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, когда данные записаны в 
* FIFO буфер хостом, во время выполнениея команды MFAuthent 
* или если данные записанные в FIFO буфер хостом во время
* между отправкой последнего бита и приёмом 
* последнего бита на RF интерфейс. 
*/
#define RC522_ErrorReg_WrErr	0x80

/*!
* @brief Внутренний датчик температуры обнаружил перегрев
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если внутренний датчик 
* температуры обнаружил перегрев. В этом случае драйвер 
* антенны автоматически отключается. 
*/
#define RC522_ErrorReg_TempErr	0x40

/*!
* @brief Переполнение FIFO буфера
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если внутренняя машина 
* хоста или MFRC522 пытается записать данные в FIFO буфер
* хотя он уже заполнен. 
*/
#define RC522_ErrorReg_BufferOvfl	0x10

/*!
* @brief Обнаружена коллизия битов
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если бнаружена коллизия 
* битов. Сбрасывается автоматически во время запуска передатчика.
* Этот бит действителен только во время побитового предотвращения 
* коллизий на скорости 106 кБит/с. При использовании схем связи
* 212, 424, 848 кБит/с всегда установлен логический 0. 
*/
#define RC522_ErrorReg_CollErr	0x08

/*!
* @brief Бит ошибки вычисления CRC
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если бит RxCRCEn установлен
* и вычисление CRC прошло с ошибкой. Автоматически сбрасывается 
* в логический 0, когда запускается приёмник.
*/
#define RC522_ErrorReg_CRCErr	0x04

/*!
* @brief Бит ошибки проверки чётности
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если возникла ошибка 
* проверки чётности хоста или MFRC522 пытается записать 
* данные в FIFO буфер. Сбрасывается автоматически при 
* запуске приёмника. Действителе только для стандарта
* ISO/IEC 14443A/MIFARE на скорости 106 кБит/с.
*/
#define RC522_ErrorReg_ParityErr	0x02

/*!
* @brief Бит ошибки протокола.
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если одно из событий 
* произошло:
* 1) SOF некорректен. Автоматически сбрасывается при 
* старте приёмника. Действителен только для 106 кБит/с.
* 2) Во время выполнения команды MFAuthent, бит 
* ProtocolErr установлен в логическую 1, если количество 
* данных принятых в одном из потоков некорректно.
*/
#define RC522_ErrorReg_ProtocolErr	0x01

/*!
* @brief Сброс регистра Status1Reg
*/
#define RC522_Status1Reg_Reset 0x21

/*!
* @brief Бит успешной проверки CRC.
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если результат равен 0.
* При передаче и приёме данных бит CRCOk неопределён.
* (Используйте CRCErr в регистре ErrorReg). 
* Бит показывает статус CRC со-процессора, во время вычисления
* значение равно логическому 0, если значение вычислено успешно,
* бит принимает занчение логической 1. 
*/
#define RC522_Status1Reg_CRCOk	0x40

/*!
* @brief Бит окончания проверки CRC.
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, когда вычисление CRC
* окончено. Этот бит используется только для вычисления
* CRC сопроцессором команды CalcCRC. 
*/
#define RC522_Status1Reg_CRCReady	0x20

/*!
* @brief Бит наличия прерывания.
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, когда кто-либо запрашивает 
* прерывание. 
*/
#define RC522_Status1Reg_IRq	0x10

/*!
* @brief Бит работы таймера
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, если таймер MFRC522 запущен.
* Например, когда таймер уменьшает TCounterValReg на каждом тике. 
* закончил отсчёт до нуля. 
* В управляемом режиме бит TRunning устанавливается в логическую единицу, 
* когда таймер активируется с помощью битов регистра. Этот бит не зависит 
* от управляющего сигнала.
*/
#define RC522_Status1Reg_TRunning	0x08

/*!
* @brief Бит высокого заполнениея буфера FIFO
*
* @brief Read-only регистр.
* Устанавливается в логическую 1, когда количество байт в буфере FIFO
* доходит до предела по формуле HiAlert = (64 - FIFOLength) <= WaterLevel 
*/
#define RC522_Status1Reg_HiAlert	0x02

/*!
* @brief Бит низкого заполнениея буфера FIFO.
*
* @details Read-only регистр
* Устанавливается в логическую 1, когда количество байт в буфере FIFO
* доходит до предела по формуле LoAlert = FIFOLength <= WaterLevel. 
* !!! Размер WaterLevel неизвестен, в примерах документации всегда равен 4.
*/
#define RC522_Status1Reg_LoAlert	0x01

/*!
* @brief Сброс регистра Status2Reg
*/
#define RC522_Status2Reg_Reset 0x00

/*!
* @brief Команда сброса ошибки температуры.
*
* @details RW регистр
* При установке в логическую 1, происходит очистка ошибки температуры,
* если температура ниже тревожной отметки в 125 °C.
*/
#define RC522_Status2Reg_TempSensClear 0x80

/*!
* @brief Бит настройки фильтра I2C.
*
* @details RW регистр
* Настройки входного фильтра I2C. 
* Если установить в логическую 1, то фильтра будет работать в режиме High-speed,
* независимо от протокола I2C.  
* Если установить в логический 0, то фильтр будет использовать I2C протокол. 
*/
#define RC522_Status2Reg_I2CForceHS 0x40

/*!
* @brief Бит работы MIFARE Crypto 1.
*
* @details Dynamic регистр
* Обозначает включение MIFARE Crypto 1 и дальшнейшее шифрование коммуникации
* с картами. Может быть установлен в логическую 1, только при успешном выполнении 
* команды MFAuthent. Этот бит действителен только в режиме RW для стандартных карт 
* MIFARE. Этот бит должен быть очищен программно.
*/
#define RC522_Status2Reg_MFCrypto1On 0x08

/*!
* @brief Бит состояния модема.
*
* @details Read-only регистр
* Указывает на состояние машины состояний приёмника и передатчика.
* Состояние - простой.
*/
#define RC522_Status2Reg_ModemState_IDLE 					0x00 

/*!
* @brief Бит состояния модема.
*
* @details Read-only регистр
* Указывает на состояние машины состояний приёмника и передатчика.
* Ожидание бита StartSend в регистре BitFramingReg.
*/
#define RC522_Status2Reg_ModemState_WaitStartSend 0x01 

/*!
* @brief Бит состояния модема.
*
* @details Read-only регистр
* Указывает на состояние машины состояний приёмника и передатчика.
* Ожидание появления RF поля, если бит TxWaitRF установлен. 
* Минимальное время TxWait определяется регистром TxWaitReg.
*/
#define RC522_Status2Reg_ModemState_TxWait 				0x02  

/*!
* @brief Бит состояния модема.
*
* @details Read-only регистр
* Состояние - передача.
*/
#define RC522_Status2Reg_ModemState_Transmitting 	0x03 

/*!
* @brief Бит состояния модема.
*
* @details Read-only регистр
* Указывает на состояние машины состояний приёмника и передатчика.
* Ожидание появления RF поля, если бит RxWaitRF установлен. 
* Минимальное время RxWait определяется регистром RxWaitReg.
*/
#define RC522_Status2Reg_ModemState_RxWait 				0x04 

/*!
* @brief Бит состояния модема.
*
* @details Read-only регистр
* Состояние - ожидание данных.
*/
#define RC522_Status2Reg_ModemState_WaitData 			0x05 

/*!
* @brief Бит состояния модема.
*
* @details Read-only регистр
* Указывает на состояние машины состояний приёмника и передатчика.
* Состояние - приём.
*/
#define RC522_Status2Reg_ModemState_Receiving 		0x06

/*!
* @brief Сброс регистра FIFODataReg
* 
* @details Dynamic - регистр
* IO 64 битный буфер FIFO. Порт ввода-вывода данных внутреннего 64 битного
* буфера. Буфер выступает преобразователем параллельного ввода/вывода 
* всех последовательных потоков данных входа/выхода.
*/
#define RC522_FIFODataReg_Reset 0x00

/*!
* @brief Сброс регистра FIFOLevelReg
*/
#define RC522_FIFOLevelReg_Reset 0x00

/*!
* @brief Сброс регистра FIFOLevelReg
* 
* @details Write only - регистр
* Установка в логическую единицу сбрасывает RW-указатели 
* внутреннего FIFO буфера и бит BufferOvfl регистра ErrReg немедленно.
* Чтение этого бита всегда возвращает 0.
* всех последовательных потоков данных входа/выхода.
*/
#define RC522_FIFOLevelReg_FlushBuffer 0x00


/*!
* @brief Сброс регистра WaterLevelReg
*/
#define RC522_WaterLevelReg_Reset 0x08

/*!
* @brief Сброс регистра ControlReg (адрес 0Ch)
*/
#define RC522_ControlReg_Reset 0x10

/*!
* @brief Команда немедленной остановки таймера.
*
* @details Write only регистр.
* Установка в логическую 1 немедленно останавливает таймер.
* Чтение этого бита всегда возвращает 0.
*/
#define RC522_ControlReg_TStopNow 0x80

/*!
* @brief Команда немедленного запуска таймера.
*
* @details Write only регистр.
* Установка в логическую 1 немедленно запускает таймер.
* Чтение этого бита всегда возвращает 0.
*/
#define RC522_ControlReg_TStartNow 0x40

/*!
* @brief Сброс регистра BitFramingReg (адрес 0Dh)
*/
#define RC522_BitFramingReg_Reset 0x00

/*!
* @brief Бит запуска передачи данных.
*
* @details Write only регистр.
* Установка в логическую 1 запускает передачу данных.
* Действителен только в сочетании с командой Transceive.
*/
#define RC522_BitFramingReg_StartSend 0x80

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 0.
*/
#define RC522_BitFramingReg_RxAlign_0 0x00

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 1.
*/
#define RC522_BitFramingReg_RxAlign_1 0x10

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 2.
*/
#define RC522_BitFramingReg_RxAlign_2 0x20

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 3.
*/
#define RC522_BitFramingReg_RxAlign_3 0x30

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 4.
*/
#define RC522_BitFramingReg_RxAlign_4 0x40

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 5.
*/
#define RC522_BitFramingReg_RxAlign_5 0x50

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 6.
*/
#define RC522_BitFramingReg_RxAlign_6 0x60

/*!
* @brief Выравнивание при приёме побитовых кадров. LSB принятого бита сохраняется на позиции 7,
* следующий принятый бит сохраняется в следующем байте на позиции 0.
*/
#define RC522_BitFramingReg_RxAlign_7 0x70

/*!
* @brief Количество битов последнего байта для передачи. Все биты последнего байта передаются.
*/
#define RC522_BitFramingReg_TxLastBits_0 0x00

/*!
* @brief Количество битов последнего байта для передачи. 1 бит.
*/
#define RC522_BitFramingReg_TxLastBits_1 0x01

/*!
* @brief Количество битов последнего байта для передачи. 2 бита.
*/
#define RC522_BitFramingReg_TxLastBits_2 0x02

/*!
* @brief Количество битов последнего байта для передачи. 3 бита.
*/
#define RC522_BitFramingReg_TxLastBits_3 0x03

/*!
* @brief Количество битов последнего байта для передачи. 4 бита.
*/
#define RC522_BitFramingReg_TxLastBits_4 0x04

/*!
* @brief Количество битов последнего байта для передачи. 5 бит.
*/
#define RC522_BitFramingReg_TxLastBits_5 0x05

/*!
* @brief Количество битов последнего байта для передачи. 6 бит.
*/
#define RC522_BitFramingReg_TxLastBits_6 0x06

/*!
* @brief Количество битов последнего байта для передачи. 7 бит.
*/
#define RC522_BitFramingReg_TxLastBits_7 0x07

/*!
* @brief Сброс регистра CollReg (адрес 0Eh)
*/
#define RC522_CollReg_Reset 0x00

/*!
* @brief Бит сохранения значений после коллизии.
*
* @details R/W регистр.
* Если сброшен в 0, все принимаемые биты после коллизии будут очищены.
* Используется только для побитовой антиколлизии на 106 кбит/с,
* иначе должен быть установлен в 1.
*/
#define RC522_CollReg_ValuesAfterColl 0x80

/*!
* @brief Бит невалидности позиции коллизии.
*
* @details Read only регистр.
* Устанавливается в 1, если коллизия не обнаружена или позиция коллизии
* находится вне диапазона битов CollPos.
*/
#define RC522_CollReg_CollPosNotValid 0x20

//////////////////////////////Page 1: Communication register variables//////////////////////////////

/*!
* @brief Сброс регистра ModeReg (адрес 11h)
*/
#define RC522_ModeReg_Reset 0x3F

/*!
* @brief Бит порядка байт CRC.
*
* @details R/W регистр.
* Установка в 1: CRC вычисляется с MSB первым,
* а CRCResultMSB и CRCResultLSB в регистре CRCResultReg инвертируются побитно.
* При RF-коммуникации этот бит игнорируется.
*/
#define RC522_ModeReg_MSBFirst 0x80

/*!
* @brief Бит ожидания RF поля перед передачей.
*
* @details R/W регистр.
* Установка в 1 разрешает запуск передатчика только при наличии RF поля.
*/
#define RC522_ModeReg_TxWaitRF 0x20

/*!
* @brief Бит полярности пина MFIN.
*
* @details R/W регистр.
* Установка в 1: активный уровень MFIN - высокий.
* Установка в 0: активный уровень MFIN - низкий.
* Изменение этого бита генерирует событие MfinActIRq.
*/
#define RC522_ModeReg_PolMFin 0x08

/*!
* @brief Предустановленное значение CRC. 0000h.
*/
#define RC522_ModeReg_CRCPreset_0000 0x00

/*!
* @brief Предустановленное значение CRC. 6363h.
*/
#define RC522_ModeReg_CRCPreset_6363 0x01

/*!
* @brief Предустановленное значение CRC. A671h.
*/
#define RC522_ModeReg_CRCPreset_A671 0x02

/*!
* @brief Предустановленное значение CRC. FFFFh.
*/
#define RC522_ModeReg_CRCPreset_FFFF 0x03

/*!
* @brief Сброс регистра TxModeReg (адрес 12h)
*/
#define RC522_TxModeReg_Reset 0x00

/*!
* @brief Бит включения CRC при передаче.
*
* @details R/W регистр.
* Установка в 1 включает генерацию CRC во время передачи данных.
* Должен быть сброшен в 0 только на скорости 106 кбит/с.
*/
#define RC522_TxModeReg_TxCRCEn 0x80

/*!
* @brief Скорость передачи данных. 106 кбит/с.
*/
#define RC522_TxModeReg_TxSpeed_106 0x00

/*!
* @brief Скорость передачи данных. 212 кбит/с.
*/
#define RC522_TxModeReg_TxSpeed_212 0x10

/*!
* @brief Скорость передачи данных. 424 кбит/с.
*/
#define RC522_TxModeReg_TxSpeed_424 0x20

/*!
* @brief Скорость передачи данных. 848 кбит/с.
*/
#define RC522_TxModeReg_TxSpeed_848 0x30

/*!
* @brief Бит инверсии модуляции.
*
* @details R/W регистр.
* Установка в 1 инвертирует модуляцию передаваемых данных.
*/
#define RC522_TxModeReg_InvMod 0x08

/*!
* @brief Сброс регистра RxModeReg (адрес 13h)
*/
#define RC522_RxModeReg_Reset 0x00

/*!
* @brief Бит включения CRC при приёме.
*
* @details R/W регистр.
* Установка в 1 включает вычисление CRC во время приёма данных.
* Должен быть сброшен в 0 только на скорости 106 кбит/с.
*/
#define RC522_RxModeReg_RxCRCEn 0x80

/*!
* @brief Скорость приёма данных. 106 кбит/с.
*/
#define RC522_RxModeReg_RxSpeed_106 0x00

/*!
* @brief Скорость приёма данных. 212 кбит/с.
*/
#define RC522_RxModeReg_RxSpeed_212 0x10

/*!
* @brief Скорость приёма данных. 424 кбит/с.
*/
#define RC522_RxModeReg_RxSpeed_424 0x20

/*!
* @brief Скорость приёма данных. 848 кбит/с.
*/
#define RC522_RxModeReg_RxSpeed_848 0x30

/*!
* @brief Бит игнорирования невалидных данных.
*
* @details R/W регистр.
* Если установлен в 1, невалидный принятый поток данных
* (менее 4 бит) будет игнорироваться. Приёмник остаётся активным.
*/
#define RC522_RxModeReg_RxNoErr 0x08

/*!
* @brief Бит многократного приёма.
*
* @details R/W регистр.
* Установка в 0: приёмник деактивируется после приёма кадра.
* Установка в 1: возможен приём более одного кадра.
* Если установлен, команды Receive и Transceive не завершаются автоматически.
* В конце потока в FIFO добавляется байт ошибки (копия ErrorReg).
*/
#define RC522_RxModeReg_RxMultiple 0x04

/*!
* @brief Сброс регистра TxControlReg (адрес 14h)
*/
#define RC522_TxControlReg_Reset 0x80

/*!
* @brief Инверсия сигнала на TX2 при включённом драйвере.
*
* @details R/W регистр.
* Установка в 1 инвертирует выходной сигнал на пине TX2,
* если драйвер TX2 включён.
*/
#define RC522_TxControlReg_InvTx2RFOn 0x80

/*!
* @brief Инверсия сигнала на TX1 при включённом драйвере.
*
* @details R/W регистр.
* Установка в 1 инвертирует выходной сигнал на пине TX1,
* если драйвер TX1 включён.
*/
#define RC522_TxControlReg_InvTx1RFOn 0x40

/*!
* @brief Инверсия сигнала на TX2 при выключенном драйвере.
*
* @details R/W регистр.
* Установка в 1 инвертирует выходной сигнал на пине TX2,
* если драйвер TX2 выключен.
*/
#define RC522_TxControlReg_InvTx2RFOff 0x20

/*!
* @brief Инверсия сигнала на TX1 при выключенном драйвере.
*
* @details R/W регистр.
* Установка в 1 инвертирует выходной сигнал на пине TX1,
* если драйвер TX1 выключен.
*/
#define RC522_TxControlReg_InvTx1RFOff 0x10

/*!
* @brief Режим непрерывной несущей на TX2.
*
* @details R/W регистр.
* Установка в 1: на пине TX2 постоянно выдаётся немодулированная
* несущая 13.56 МГц.
* Установка в 0: TX2 модулируется передаваемыми данными.
*/
#define RC522_TxControlReg_Tx2CW 0x08

/*!
* @brief Включение драйвера TX2.
*
* @details R/W регистр.
* Установка в 1: на пине TX2 выдаётся несущая 13.56 МГц,
* модулированная передаваемыми данными.
*/
#define RC522_TxControlReg_Tx2RFEn 0x02

/*!
* @brief Включение драйвера TX1.
*
* @details R/W регистр.
* Установка в 1: на пине TX1 выдаётся несущая 13.56 МГц,
* модулированная передаваемыми данными.
*/
#define RC522_TxControlReg_Tx1RFEn 0x01

/*!
* @brief Сброс регистра TxASKReg (адрес 15h)
*/
#define RC522_TxASKReg_Reset 0x00

/*!
* @brief Бит принудительной 100% ASK модуляции.
*
* @details R/W регистр.
* Установка в 1 обеспечивает 100% ASK модуляцию
* независимо от настроек в регистре ModGsPReg.
*/
#define RC522_TxASKReg_Force100ASK 0x40

/*!
* @brief Сброс регистра TxSelReg (адрес 16h)
*/
#define RC522_TxSelReg_Reset 0x10

/*!
* @brief Выбор входа драйверов TX1 и TX2. Третье состояние.
*/
#define RC522_TxSelReg_DriverSel_Tristate 0x00

/*!
* @brief Выбор входа драйверов TX1 и TX2. Сигнал модуляции от внутреннего кодера.
*/
#define RC522_TxSelReg_DriverSel_Modulation 0x10

/*!
* @brief Выбор входа драйверов TX1 и TX2. Сигнал модуляции от MFIN.
*/
#define RC522_TxSelReg_DriverSel_MFIN 0x20

/*!
* @brief Выбор входа драйверов TX1 и TX2. Высокий уровень.
*/
#define RC522_TxSelReg_DriverSel_High 0x30

/*!
* @brief Выбор сигнала для вывода MFOUT. Третье состояние.
*/
#define RC522_TxSelReg_MfOutSel_Tristate 0x00

/*!
* @brief Выбор сигнала для вывода MFOUT. Низкий уровень.
*/
#define RC522_TxSelReg_MfOutSel_Low 0x01

/*!
* @brief Выбор сигнала для вывода MFOUT. Высокий уровень.
*/
#define RC522_TxSelReg_MfOutSel_High 0x02

/*!
* @brief Выбор сигнала для вывода MFOUT. Сигнал TestBus.
*/
#define RC522_TxSelReg_MfOutSel_TestBus 0x03

/*!
* @brief Выбор сигнала для вывода MFOUT. Сигнал модуляции от внутреннего кодера.
*/
#define RC522_TxSelReg_MfOutSel_Modulation 0x04

/*!
* @brief Выбор сигнала для вывода MFOUT. Передаваемый поток до кодера Миллера.
*/
#define RC522_TxSelReg_MfOutSel_TxData 0x05

/*!
* @brief Выбор сигнала для вывода MFOUT. Принятый поток после декодера Манчестера.
*/
#define RC522_TxSelReg_MfOutSel_RxData 0x07

/*!
* @brief Сброс регистра RxSelReg (адрес 17h)
*/
#define RC522_RxSelReg_Reset 0x84

/*!
* @brief Выбор входа контактного UART. Постоянный низкий уровень.
*/
#define RC522_RxSelReg_UartSel_Low 0x00

/*!
* @brief Выбор входа контактного UART. Манчестер с поднесущей от пина MFIN.
*/
#define RC522_RxSelReg_UartSel_Manchester 0x40

/*!
* @brief Выбор входа контактного UART. Сигнал модуляции от внутреннего аналогового тракта.
*/
#define RC522_RxSelReg_UartSel_Internal 0x80

/*!
* @brief Выбор входа контактного UART. NRZ кодирование без поднесущей от пина MFIN.
*/
#define RC522_RxSelReg_UartSel_NRZ 0xC0

/*!
* @brief Сброс регистра RxThresholdReg (адрес 18h)
*/
#define RC522_RxThresholdReg_Reset 0x84

/*!
* @brief Сброс регистра DemodReg (адрес 19h)
*/
#define RC522_DemodReg_Reset 0x4D

/*!
* @brief Выбор I и Q каналов при приёме. Выбор более сильного канала.
*/
#define RC522_DemodReg_AddIQ_Stronger 0x00

/*!
* @brief Выбор I и Q каналов при приёме. Выбор более сильного канала с заморозкой выбора.
*/
#define RC522_DemodReg_AddIQ_StrongerFreeze 0x40

/*!
* @brief Фиксация канала приёма.
*
* @details R/W регистр.
* Если установлен в 1 и AddIQ = 00b, приём фиксирован на I канале.
* Если установлен в 1 и AddIQ = 01b, приём фиксирован на Q канале.
*/
#define RC522_DemodReg_FixIQ 0x20

/*!
* @brief Постоянная времени PLL при приёме. PLL заморожена.
*/
#define RC522_DemodReg_TauRcv_00 0x00

/*!
* @brief Постоянная времени PLL при приёме. Значение 01b.
*/
#define RC522_DemodReg_TauRcv_01 0x04

/*!
* @brief Постоянная времени PLL при приёме. Значение 10b.
*/
#define RC522_DemodReg_TauRcv_10 0x08

/*!
* @brief Постоянная времени PLL при приёме. Значение 11b.
*/
#define RC522_DemodReg_TauRcv_11 0x0C

/*!
* @brief Постоянная времени PLL во время импульса. Значение 00b.
*/
#define RC522_DemodReg_TauSync_00 0x00

/*!
* @brief Постоянная времени PLL во время импульса. Значение 01b.
*/
#define RC522_DemodReg_TauSync_01 0x01

/*!
* @brief Постоянная времени PLL во время импульса. Значение 10b.
*/
#define RC522_DemodReg_TauSync_10 0x02

/*!
* @brief Постоянная времени PLL во время импульса. Значение 11b.
*/
#define RC522_DemodReg_TauSync_11 0x03

/*!
* @brief Сброс регистра MfTxReg (адрес 1Ch)
*/
#define RC522_MfTxReg_Reset 0x62

/*!
* @brief Сброс регистра MfRxReg (адрес 1Dh)
*/
#define RC522_MfRxReg_Reset 0x00

/*!
* @brief Бит отключения чётности.
*
* @details R/W регистр.
* Если установлен в 1, генерация бита чётности при передаче
* и проверка чётности при приёме отключаются.
* Принятый бит чётности обрабатывается как бит данных.
*/
#define RC522_MfRxReg_ParityDisable 0x10

/*!
* @brief Сброс регистра SerialSpeedReg (адрес 1Fh)
*/
#define RC522_SerialSpeedReg_Reset 0xEB

//////////////////////////////Page 2: CFG register variables//////////////////////////////

/*!
* @brief Сброс регистра CRCResultReg (старший байт, адрес 21h)
*/
#define RC522_CRCResultReg_Reset_MSB 0xFF

/*!
* @brief Сброс регистра CRCResultReg (младший байт, адрес 22h)
*/
#define RC522_CRCResultReg_Reset_LSB 0xFF

/*!
* @brief Сброс регистра ModWidthReg (адрес 24h)
*/
#define RC522_ModWidthReg_Reset 0x26

/*!
* @brief Сброс регистра RFCfgReg (адрес 26h)
*/
#define RC522_RFCfgReg_Reset 0x48

/*!
* @brief Коэффициент усиления приёмника. 18 дБ.
*/
#define RC522_RFCfgReg_RxGain_18dB 0x00

/*!
* @brief Коэффициент усиления приёмника. 23 дБ.
*/
#define RC522_RFCfgReg_RxGain_23dB 0x10

/*!
* @brief Коэффициент усиления приёмника. 18 дБ.
*/
#define RC522_RFCfgReg_RxGain_18dB 0x20

/*!
* @brief Коэффициент усиления приёмника. 23 дБ.
*/
#define RC522_RFCfgReg_RxGain_23dB 0x30

/*!
* @brief Коэффициент усиления приёмника. 33 дБ.
*/
#define RC522_RFCfgReg_RxGain_33dB 0x40

/*!
* @brief Коэффициент усиления приёмника. 38 дБ.
*/
#define RC522_RFCfgReg_RxGain_38dB 0x50

/*!
* @brief Коэффициент усиления приёмника. 43 дБ.
*/
#define RC522_RFCfgReg_RxGain_43dB 0x60

/*!
* @brief Коэффициент усиления приёмника. 48 дБ.
*/
#define RC522_RFCfgReg_RxGain_48dB 0x70

/*!
* @brief Сброс регистра GsNReg (адрес 27h)
*/
#define RC522_GsNReg_Reset 0x88

/*!
* @brief Сброс регистра CWGsPReg (адрес 28h)
*/
#define RC522_CWGsPReg_Reset 0x20

/*!
* @brief Сброс регистра ModGsPReg (адрес 29h)
*/
#define RC522_ModGsPReg_Reset 0x20

/*!
* @brief Сброс регистра TModeReg (адрес 2Ah)
*/
#define RC522_TModeReg_Reset 0x00

/*!
* @brief Бит автоматического запуска таймера.
*
* @details R/W регистр.
* Установка в 1: таймер запускается автоматически после окончания передачи
* во всех режимах и скоростях.
*/
#define RC522_TModeReg_TAuto 0x80

/*!
* @brief Режим стробирования таймера. Нестробируемый режим.
*/
#define RC522_TModeReg_TGated_NonGated 0x00

/*!
* @brief Режим стробирования таймера. Стробируется сигналом MFIN.
*/
#define RC522_TModeReg_TGated_MFIN 0x20

/*!
* @brief Режим стробирования таймера. Стробируется сигналом AUX1.
*/
#define RC522_TModeReg_TGated_AUX1 0x40

/*!
* @brief Режим стробирования таймера. Стробируется сигналом AUX1/AUX2.
*/
#define RC522_TModeReg_TGated_AUX1_AUX2 0x60

/*!
* @brief Бит автоматического перезапуска таймера.
*
* @details R/W регистр.
* Установка в 1: таймер автоматически перезагружается из TReloadValue
* вместо счёта до нуля.
* Установка в 0: таймер декрементируется до 0 и устанавливается TimerIRq.
*/
#define RC522_TModeReg_TAutoRestart 0x10

/*!
* @brief Сброс регистра TPrescalerReg (адрес 2Bh)
*/
#define RC522_TPrescalerReg_Reset 0x00

/*!
* @brief Сброс старшего байта регистра TReloadReg (адрес 2Ch)
*/
#define RC522_TReloadReg_Reset_Hi 0x00

/*!
* @brief Сброс младшего байта регистра TReloadReg (адрес 2Dh)
*/
#define RC522_TReloadReg_Reset_Lo 0x00

//////////////////////////////Page 3: Test register variables//////////////////////////////

/*!
* @brief Сброс регистра TestSel1Reg (адрес 31h)
*/
#define RC522_TestSel1Reg_Reset 0x00

/*!
* @brief Сброс регистра TestSel2Reg (адрес 32h)
*/
#define RC522_TestSel2Reg_Reset 0x00

/*!
* @brief Бит инверсии порядка битов TestBus.
*
* @details R/W регистр.
* Если установлен в 1, отображение TestBus на параллельный порт меняется на порядок:
* бит4, бит3, бит2, бит6, бит5, бит0.
*/
#define RC522_TestSel2Reg_TstBusFlip 0x80

/*!
* @brief Запуск последовательности PRBS9.
*
* @details R/W регистр.
* Запускает и включает последовательность PRBS9 согласно ITU-TO150.
*/
#define RC522_TestSel2Reg_PRBS9 0x40

/*!
* @brief Запуск последовательности PRBS15.
*
* @details R/W регистр.
* Запускает и включает последовательность PRBS15 согласно ITU-TO150.
*/
#define RC522_TestSel2Reg_PRBS15 0x20

/*!
* @brief Сброс регистра TestPinEnReg (адрес 33h)
*/
#define RC522_TestPinEnReg_Reset 0x80

/*!
* @brief Бит отключения линий UART.
*
* @details R/W регистр.
* Установка в 0 отключает линии MX и DTRQ для последовательного UART.
*/
#define RC522_TestPinEnReg_RS232LineEn 0x80

/*!
* @brief Сброс регистра TestPinValueReg (адрес 34h)
*/
#define RC522_TestPinValueReg_Reset 0x00

/*!
* @brief Бит включения I/O функциональности тестового порта.
*
* @details R/W регистр.
* Если установлен в 1, включает I/O функциональность для тестового порта.
*/
#define RC522_TestPinValueReg_UseIO 0x80

/*!
* @brief Сброс регистра AutoTestReg (адрес 36h)
*/
#define RC522_AutoTestReg_Reset 0x40

/*!
* @brief Бит нелинейной обработки сигнала приёмника.
*
* @details R/W регистр.
* Если установлен в 1, внутренняя обработка сигнала в приёмнике
* выполняется нелинейно. Увеличивает дальность связи на скорости 106 кбит/с.
*/
#define RC522_AutoTestReg_AmpRcv 0x40

/*!
* @brief Включение цифрового самотеста.
*/
#define RC522_AutoTestReg_SelfTest_Enable 0x09

/*!
* @brief Отключение цифрового самотеста.
*/
#define RC522_AutoTestReg_SelfTest_Disable 0x00

/*!
* @brief Сброс регистра AnalogTestReg (адрес 38h)
*/
#define RC522_AnalogTestReg_Reset 0x00

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Третье состояние.
*/
#define RC522_AnalogTestReg_Aux_Tristate 0x00

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Выход TestDAC1 (AUX1) или TestDAC2 (AUX2).
*/
#define RC522_AnalogTestReg_Aux_TestDAC 0x01

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Тестовый сигнал Corr1.
*/
#define RC522_AnalogTestReg_Aux_Corr1 0x02

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Тестовый сигнал MinLevel.
*/
#define RC522_AnalogTestReg_Aux_MinLevel 0x04

/*!
* @brief Выбор сигнала для AUX1 и AUX2. АЦП канал I.
*/
#define RC522_AnalogTestReg_Aux_ADC_I 0x05

/*!
* @brief Выбор сигнала для AUX1 и AUX2. АЦП канал Q.
*/
#define RC522_AnalogTestReg_Aux_ADC_Q 0x06

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Высокий уровень.
*/
#define RC522_AnalogTestReg_Aux_High 0x0A

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Низкий уровень.
*/
#define RC522_AnalogTestReg_Aux_Low 0x0B

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Сигнал TxActive.
*/
#define RC522_AnalogTestReg_Aux_TxActive 0x0C

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Сигнал RxActive.
*/
#define RC522_AnalogTestReg_Aux_RxActive 0x0D

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Обнаружение поднесущей.
*/
#define RC522_AnalogTestReg_Aux_SubcarrierDetect 0x0E

/*!
* @brief Выбор сигнала для AUX1 и AUX2. Бит TestBus.
*/
#define RC522_AnalogTestReg_Aux_TestBusBit 0x0F

/*!
* @brief Сброс регистра TestDAC1Reg (адрес 39h)
*/
#define RC522_TestDAC1Reg_Reset 0x00

/*!
* @brief Сброс регистра TestDAC2Reg (адрес 3Ah)
*/
#define RC522_TestDAC2Reg_Reset 0x00

#endif //RC522_REGISTERS_H