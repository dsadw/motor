/**
 * @file at8236.c
 * @brief AT8236双H桥电机驱动器控制实现 - 支持多电机
 */

#include "at8236.h"

/** @brief 最大速度值 */
#define MAX_SPEED 100

/**
 * @brief 设置指定电机IN1引脚的PWM占空比
 * @param motor 电机句柄
 * @param duty 占空比值
 */
static inline void __SetIn1PWM(MotorHandle *motor, uint8_t duty)
{
    __HAL_TIM_SET_COMPARE(motor->in1_timer, motor->in1_channel, duty);
}

/**
 * @brief 设置指定电机IN2引脚的PWM占空比
 * @param motor 电机句柄
 * @param duty 占空比值
 */
static inline void __SetIn2PWM(MotorHandle *motor, uint8_t duty)
{
    __HAL_TIM_SET_COMPARE(motor->in2_timer, motor->in2_channel, duty);
}

/**
 * @brief 初始化电机驱动
 * @param motor 电机句柄
 */
void AT8236_Init(MotorHandle *motor)
{
    if (motor == NULL)
        return;
    
    motor->decay_mode = SLOW_DECAY;
    HAL_TIM_PWM_Start(motor->in1_timer, motor->in1_channel);
    HAL_TIM_PWM_Start(motor->in2_timer, motor->in2_channel);
}

/**
 * @brief 设置衰减模式
 * @param motor 电机句柄
 * @param mode 衰减模式
 */
void AT8236_SetDecayMode(MotorHandle *motor, DecayMode mode)
{
    if (motor != NULL)
        motor->decay_mode = mode;
}

/**
 * @brief 控制电机前进
 * @param motor 电机句柄
 * @param speed 速度值（0-100）
 */
void AT8236_Forward(MotorHandle *motor, uint8_t speed)
{
    if (motor == NULL)
        return;
    
    if (speed > MAX_SPEED)
        speed = MAX_SPEED;
    
    if (motor->decay_mode == FAST_DECAY) {
        __SetIn1PWM(motor, speed);
        __SetIn2PWM(motor, 0);
    } else {
        __SetIn1PWM(motor, MAX_SPEED);
        __SetIn2PWM(motor, MAX_SPEED - speed);
    }
}

/**
 * @brief 控制电机后退
 * @param motor 电机句柄
 * @param speed 速度值（0-100）
 */
void AT8236_Backward(MotorHandle *motor, uint8_t speed)
{
    if (motor == NULL)
        return;
    
    if (speed > MAX_SPEED)
        speed = MAX_SPEED;
    
    if (motor->decay_mode == FAST_DECAY) {
        __SetIn1PWM(motor, 0);
        __SetIn2PWM(motor, speed);
    } else {
        __SetIn1PWM(motor, MAX_SPEED - speed);
        __SetIn2PWM(motor, MAX_SPEED);
    }
}

/**
 * @brief 电机刹车
 * @param motor 电机句柄
 */
void AT8236_Brake(MotorHandle *motor)
{
    if (motor == NULL)
        return;
    
    __SetIn1PWM(motor, MAX_SPEED);
    __SetIn2PWM(motor, MAX_SPEED);
}

/**
 * @brief 电机滑行
 * @param motor 电机句柄
 */
void AT8236_Coast(MotorHandle *motor)
{
    if (motor == NULL)
        return;
    
    __SetIn1PWM(motor, 0);
    __SetIn2PWM(motor, 0);
}
