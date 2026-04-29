#ifndef RC522_SPI_FUNCTIONS
#define RC522_SPI_FUNCTIONS
#include "rc522_types.h"

void RC522_SPI_ConfigureFunctions(RC522_HandleTypeDef *cardReader);

RC522_STATUS RC522_SPI_Reset(RC522_HandleTypeDef *cardReader);

RC522_STATUS RC522_SPI_GetVersion_Blocking(RC522_HandleTypeDef *cardReader);
RC522_STATUS RC522_SPI_GetVersion_IT(RC522_HandleTypeDef *cardReader);
RC522_STATUS RC522_SPI_GetVersion_DMA(RC522_HandleTypeDef *cardReader);

#endif //RC522_SPI_FUNCTIONS