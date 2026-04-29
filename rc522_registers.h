#ifndef RC522_REGISTERS_H
#define RC522_REGISTERS_H
#include "stdint.h"

//////////////////////////////Command and status registers//////////////////////////////
/*!
* @brief Starts and stops command execution
*/
#define RC522_CommandReg 			0x01
/*!
* @brief Controls bits to enable and disable the passing of Interrupt Requests
*/
#define RC522_ComIEnReg 			0x02
/*!
* @brief Controls bits to enable and disable the passing of Interrupt Requests
*/
#define RC522_DivIEnReg 			0x03
/*!
* @brief Contains Interrupt Request bits
*/
#define RC522_ComIrqReg 			0x04
/*!
* @brief Contains Interrupt Request bits
*/
#define RC522_DivIrqReg 			0x05
/*!
* @brief Error bits showing the error status of the last command executed
*/
#define RC522_ErrorReg 				0x06
/*!
* @brief Contains status bits for communication
*/
#define RC522_Status1Reg 			0x07
/*!
* @brief Contains status bits of the receiver and transmitter
*/
#define RC522_Status2Reg 			0x08
/*!
* @brief In- and output of 64 byte FIFO buffer
*/
#define RC522_FIFODataReg			0x09
/*!
* @brief Indicates the number of bytes stored in the FIFO
*/
#define RC522_FIFOLevelReg		0x0A
/*!
* @brief Defines the level for FIFO under- and overflow warning
*/
#define RC522_WaterLevelReg		0x0B
/*!
* @brief Contains miscellaneous Control Registers
*/
#define RC522_ControlReg			0x0C
/*!
* @brief Adjustments for bit oriented frames
*/
#define RC522_BitFramingReg		0x0D
/*!
* @brief Bit position of the first bit collision detected on the RF-interface
*/
#define RC522_CollReg					0x0E

//////////////////////////////Command registers//////////////////////////////

/*!
* @brief Defines general modes for transmitting and receiving
*/
#define RC522_ModeReg					0x11

/*!
* @brief Defines the transmission data rate and framing
*/
#define RC522_TxModeReg				0x12

/*!
* @brief Defines the receive data rate and framing
*/
#define RC522_RxModeReg				0x13

/*!
* @brief Controls the logical behavior of the antenna driver pins TX1 and TX2
*/
#define RC522_TxControlReg		0x14

/*!
* @brief Controls the setting of the TX modulation
*/
#define RC522_TxASKReg				0x15

/*!
* @brief Selects the internal sources for the antenna driver
*/
#define RC522_TxSelReg				0x16

/*!
* @brief Selects internal receiver settings
*/
#define RC522_RxSelReg				0x17

/*!
* @brief Selects thresholds for the bit decoder
*/
#define RC522_RxThresholdReg	0x18

/*!
* @brief Defines demodulator settings
*/
#define RC522_DemodReg				0x19

/*!
* @brief Controls some MIFARE® communication transmit parameters
*/
#define RC522_MfTxReg					0x1C

/*!
* @brief Controls some MIFARE® communication receive parameters
*/
#define RC522_MfRxReg					0x1D

/*!
* @brief Selects the speed of the serial UART interface
*/
#define RC522_SerialSpeedReg	0x1F

//////////////////////////////CFG registers//////////////////////////////

/*!
* @brief Shows the actual MSB and LSB values of the CRC calculation (2 bytes ?)
*/
#define RC522_CRCResultReg		0x21
/*!
* @brief Controls the setting of the ModWidth
*/
#define RC522_ModWidthReg			0x24
/*!
* @brief Configures the receiver gain
*/
#define RC522_RFCfgReg				0x26
/*!
* @brief Selects the conductance of the antenna driver pins TX1 and TX2 for modulation
*/
#define RC522_GsNReg					0x27
/*!
* @brief Selects the conductance of the antenna driver pins TX1 and TX2 for modulation
*/
#define RC522_CWGsPReg				0x28
/*!
* @brief Selects the conductance of the antenna driver pins TX1 and TX2 for modulation
*/
#define RC522_ModGsPReg				0x29
/*!
* @brief Defines settings for the internal timer
*/
#define RC522_TModeReg				0x2A
/*!
* @brief Defines settings for the internal timer
*/
#define RC522_TPrescalerReg		0x2B
/*!
* @brief Describes the 16 bit timer reload value
*/
#define RC522_TReloadReg			0x2C
/*!
* @brief Shows the 16 bit actual timer value
*/
#define RC522_TCounterValReg	0x2E

//////////////////////////////Test register//////////////////////////////	

/*!
* @brief General test signal configuration
*/
#define RC522_TestSel1Reg			0x31

/*!
* @brief General test signal configuration and PRBS control
*/
#define RC522_TestSel2Reg			0x32

/*!
* @brief Enables pin output driver on D1-D7
*/
#define RC522_testPinEnReg		0x33

/*!
* @brief Defines the values for D1 - D7 when it is used as I/O bus
*/
#define RC522_TestPinValueReg	0x34

/*!
* @brief Shows the status of the internal testbus
*/
#define RC522_TestBusReg			0x35

/*!
* @brief Controls the digital selftest
*/
#define RC522_AutoTestReg			0x36

/*!
* @brief Shows the version
*/
#define RC522_VersionReg			0x37

/*!
* @brief Controls the pins AUX1 and AUX2
*/
#define RC522_AnalogTestReg		0x38

/*!
* @brief Defines the test value for the TestDAC1
*/
#define RC522_TestDAC1Reg			0x39

/*!
* @brief Defines the test value for the TestDAC2
*/
#define RC522_TestDAC2Reg			0x3A

/*!
* @brief Shows the actual value of ADC I and Q
*/
#define RC522_TestADCReg			0x3B



#endif //RC522_REGISTERS_H