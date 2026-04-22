#ifndef __AT8236_H_
#define __AT8236_H_

#include <stdint.h>
#include "tim.h"

/**
 * @brief 衰减模式枚举
 */
typedef enum {
    SLOW_DECAY,  /**< 慢衰减模式 */
    FAST_DECAY   /**< 快衰减模式 */
} DecayMode;

/**
 * @brief 电机实例结构体
 */
typedef struct {
    TIM_HandleTypeDef *in1_timer;   /**< IN1引脚对应的定时器 */
    uint32_t in1_channel;           /**< IN1引脚对应的通道 */
    TIM_HandleTypeDef *in2_timer;   /**< IN2引脚对应的定时器 */
    uint32_t in2_channel;           /**< IN2引脚对应的通道 */
    DecayMode decay_mode;           /**< 衰减模式 */
} MotorHandle;

/**
 * @brief 初始化电机驱动
 * @param motor 电机句柄
 */
void AT8236_Init(MotorHandle *motor);

/**
 * @brief 设置衰减模式
 * @param motor 电机句柄
 * @param mode 衰减模式
 */
void AT8236_SetDecayMode(MotorHandle *motor, DecayMode mode);

/**
 * @brief 控制电机前进
 * @param motor 电机句柄
 * @param speed 速度值（0-100）
 */
void AT8236_Forward(MotorHandle *motor, uint8_t speed);

/**
 * @brief 控制电机后退
 * @param motor 电机句柄
 * @param speed 速度值（0-100）
 */
void AT8236_Backward(MotorHandle *motor, uint8_t speed);

/**
 * @brief 电机刹车
 * @param motor 电机句柄
 */
void AT8236_Brake(MotorHandle *motor);

/**
 * @brief 电机滑行
 * @param motor 电机句柄
 */
void AT8236_Coast(MotorHandle *motor);

#endif /* __AT8236_H_ */