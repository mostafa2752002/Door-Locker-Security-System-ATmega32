/*
 ============================================================================
 *  Utilities.h
Mustafa Taha Soliman
 ============================================================================
 */
#ifndef UTILITIES_H_
#define UTILITIES_H_
/*******************************************************************************
 *                                 Files                                       *
 *******************************************************************************/
#include"../HAL/header_files_HCAL/lcd.h"
#include"../HAL/header_files_HCAL/keypad.h"
#include"../MCAL/header_files_MCAL/usart.h"
#include"../MCAL/header_files_MCAL/timer1.h"
#include"util/delay.h"
#include"avr/interrupt.h"
/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define PassLength  5
#define OpenDoorTime 10
#define HoldDoorTime 3
#define CloseDoorTime 10
#define DangerTime 60
#define EnterButton 13
#define NormalDelay 700
#define KeyDelay    400
#define UsartDelay  50
/****************************************************************
*                            Declarations                       *
****************************************************************/
uint8 HMI_ECU_Password_1[5];
uint8 HMI_ECU_Password_2[5];
uint8 flag;
uint8 i;
uint8 key;
/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/
void TASK_mainInit(void);
void TASK_createNewPass(void);
void TASK_showOptions(void);
void TASK_checkPass(void);
void TASK_openDoor(void);
void TASK_changePass(void);
void Callback(void);
void TASK_turnOnBuzzer(void);
void TASK_turnOnMotor(void);
#endif /* UTILITIES_H_ */
