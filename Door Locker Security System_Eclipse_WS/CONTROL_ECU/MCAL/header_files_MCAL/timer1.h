/*
 ============================================================================
 *  timer1.h
*  Ahmed Waleed Ahmed Mohamed
 ============================================================================
 */
#ifndef TIMER1_H_
#define TIMER1_H_
#include "../../CONFIG/std_types.h"
/****************************************************************
*                        Definitions                            *
****************************************************************/
#define TIMER1_Compare_Mode
/****************************************************************
*                        Type Declaration                       *
****************************************************************/
typedef enum{No_Clock, F_CPU_CLOCK ,F_CPU_8 , F_CPU_64 , F_CPU_256 , F_CPU_1024}TIMER1_Prescaler;
/**********************************************************************/
typedef enum{Normal_Mode , Compare_Mode = 4}TIMER1_MODE;
/**********************************************************************/
#ifndef TIMER1_Compare_Mode
typedef struct{
	uint16 Initial_value;
	TIMER1_Prescaler Prescaler;
	TIMER1_MODE Mode;
}Timer1_ConfigType;
#else
typedef struct{
	uint16 Initial_value;
	uint16 Compare_value;
	TIMER1_Prescaler Prescaler;
	TIMER1_MODE Mode;
}Timer1_ConfigType;
#endif
/*******************************************************************************
*                      Functions Prototypes                                    *
*******************************************************************************/
#ifndef TIMER1_Compare_Mode

void TIMER1_init_Normal(Timer1_ConfigType* Config_ptr);
#else
void TIMER1_init_Compare(Timer1_ConfigType* Config_ptr);
#endif
void TIMER1_deInit(void);
void TIMER1_setCallback(void(*a_ptr)(void));
#endif /* TIMER1_H_ */
