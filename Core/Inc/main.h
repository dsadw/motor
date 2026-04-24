/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define BIN1_Pin GPIO_PIN_5
#define BIN1_GPIO_Port GPIOE
#define BIN2_Pin GPIO_PIN_6
#define BIN2_GPIO_Port GPIOE
#define X4_Pin GPIO_PIN_2
#define X4_GPIO_Port GPIOA
#define X3_Pin GPIO_PIN_3
#define X3_GPIO_Port GPIOA
#define X2_Pin GPIO_PIN_6
#define X2_GPIO_Port GPIOA
#define X1_Pin GPIO_PIN_7
#define X1_GPIO_Port GPIOA
#define DO0_Pin GPIO_PIN_5
#define DO0_GPIO_Port GPIOC
#define DC_Pin GPIO_PIN_12
#define DC_GPIO_Port GPIOD
#define RES_Pin GPIO_PIN_13
#define RES_GPIO_Port GPIOD
#define SDA_Pin GPIO_PIN_14
#define SDA_GPIO_Port GPIOD
#define SCL_Pin GPIO_PIN_15
#define SCL_GPIO_Port GPIOD
#define X5_Pin GPIO_PIN_6
#define X5_GPIO_Port GPIOC
#define X6_Pin GPIO_PIN_7
#define X6_GPIO_Port GPIOC
#define X7_Pin GPIO_PIN_8
#define X7_GPIO_Port GPIOC
#define X8_Pin GPIO_PIN_9
#define X8_GPIO_Port GPIOC
#define DO1_Pin GPIO_PIN_11
#define DO1_GPIO_Port GPIOC
#define Key_Pin GPIO_PIN_0
#define Key_GPIO_Port GPIOE

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
