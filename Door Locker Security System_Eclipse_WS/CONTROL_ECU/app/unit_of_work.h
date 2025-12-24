/*
 ============================================================================
 *  unitOfWork.h
Mustafa Taha Soliman
 ============================================================================
 */
#ifndef UTILITIES_H_
#define UTILITIES_H_
/*******************************************************************************
 *                                 Files                                       *
 *******************************************************************************/
#include"../HAL/header_files/buzzer.h"
#include"util/delay.h"
#include"avr/interrupt.h"
#include"../HAL/header_files/external_eeprom.h"
#include"../HAL/header_files/dc_motor.h"
#include "../MCAL/header_files_MCAL/I2C.h"
#include "../MCAL/header_files_MCAL/timer0.h"
#include "../MCAL/header_files_MCAL/timer1.h"
#include "../MCAL/header_files_MCAL/usart.h"
/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define OpenDoorTime 10
#define HoldDoorTime 3
#define CloseDoorTime 10
#define DangerTime 60
#define UsartDelay  50
#define PassLength  5
#define EEPROMDelay 10
/****************************************************************
*                            Declarations                       *
****************************************************************/
uint8 CONTROL_ECU_Password_1[5];
uint8 CONTROL_ECU_Password_2[5];
uint8 flag;
uint8 signInput;
uint16 eeprom_index;
/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

void TASK_mainInit(void);
void TASK_createNewPass(void);
void TASK_saveNewPassEEPROM(void);
void TASK_TakeOptions(void);
void TASK_checkPass(void);
void Callback(void);
void TASK_openDoor(void);
void TASK_turnOnMotor(void);
void TASK_changePass(void);
void TASK_turnOnBuzzer(void);
#endif /* UTILITIES_H_ */
