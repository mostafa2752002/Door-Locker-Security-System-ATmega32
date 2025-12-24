/*
 ============================================================================
 *  timer1.c
Mustafa Taha Soliman
 ============================================================================
 */
#include "./header_files_MCAL/timer1.h"
#include "avr/io.h"
#include <avr/interrupt.h>
/********************************************************************************
 *                       Global variables                                       *
* ******************************************************************************/
/* Global variable to Point to address of callBack function in Application*/
static volatile void(*callBack_ptr)(void) = NULL_PTR;

/********************************************************************************
 *                       Interrupt Service Routines                             *
 *******************************************************************************/
ISR(TIMER1_COMPA_vect){
	if(callBack_ptr != NULL_PTR){
		(*callBack_ptr)();
	}
}
/********************************************************************************/

/*******************************************************************************
*                      Functions Definitions                                   *
*******************************************************************************/
#ifndef TIMER1_Compare_Mode

void TIMER1_init_Normal(Timer1_ConfigType* Config_ptr)
{
	TCNT1 = Config_ptr->Initial_value;

	TIMSK |= (1 << OCIE1A);

	TCCR1A = (1 << FOC1A) | ((TCCR1A & 0xFC) | (Config_ptr->Mode & 0x03));

	TCCR1B = ((TCCR1B & 0xF8) | (Config_ptr->Prescaler & 0x07)) | ((TCCR1B & 0xE7) | ((Config_ptr->Mode & 0x0C)<<1));
}
#else
//*********************************************************************************
void TIMER1_init_Compare(Timer1_ConfigType* Config_ptr)
{
	TCNT1 = Config_ptr->Initial_value;

	OCR1A = Config_ptr->Compare_value;

	TIMSK |= (1 << OCIE1A);

	TCCR1A = (1 << FOC1A) | ((TCCR1A & 0xFC) | (Config_ptr->Mode & 0x03));

	TCCR1B = ((TCCR1B & 0xF8) | (Config_ptr->Prescaler & 0x07)) | ((TCCR1B & 0xE7) | ((Config_ptr->Mode & 0x0C)<<1));
}
#endif
//*******************************************************************************
void TIMER1_deInit(void)
{
	TCCR1A = 0;
	TCCR1B = 0;
	TCNT1 = 0;
	TIMSK &= ~(1 << OCIE1A);
}
//***********************************************************************************
void TIMER1_setCallback(void(*a_ptr)(void))
{
	callBack_ptr = a_ptr;
}
