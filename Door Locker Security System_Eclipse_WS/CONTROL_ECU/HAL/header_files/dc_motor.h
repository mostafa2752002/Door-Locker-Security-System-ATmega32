/*
 ============================================================================
 *  dcmotor.h
* Ahmed Waleed Ahmed Mohamed
 ============================================================================
 */
#ifndef DCMOTOR_H_
#define DCMOTOR_H_
#include"../../CONFIG/std_types.h"
#include "../../MCAL/header_files_MCAL/gpio.h"
/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define DC_MOTOR_IN1_PORT_ID       PORTB_ID
#define DC_MOTOR_IN1_PIN_ID        PIN0_ID
#define DC_MOTOR_IN2_PORT_ID       PORTB_ID
#define DC_MOTOR_IN2_PIN_ID        PIN1_ID
/*******************************************************************************
 *                         Types Declaration                                   *
 *******************************************************************************/
typedef enum DC_MOTOR_State {
	STOP, CW, ACW
} DC_MOTOR_State;
/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/
void DcMotor_Init(void);
void DcMotor_Rotate(DC_MOTOR_State state);
#endif /* DCMOTOR_H_ */
