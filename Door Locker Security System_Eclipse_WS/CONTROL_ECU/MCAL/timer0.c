/*
 ============================================================================
 *  timer0.c
Mustafa Taha Soliman
 ============================================================================
 */
#include"./header_files_MCAL/gpio.h"
#include"../CONFIG/common_macros.h"
#include"avr/io.h"
#include"./header_files_MCAL/timer0.h"
void Timer0_init(const Timer0_Config *Config_Ptr) {
	TCNT0 = 0;
	GPIO_setupPinDirection(PORTB_ID, PIN3_ID, PIN_OUTPUT);
	switch (Config_Ptr->timer_mode) {
	case TIMER0_NORMAL_MODE:
		CLEAR_BIT(TCCR0, WGM00);
		CLEAR_BIT(TCCR0, WGM01);
		break;
	case TIMER0_COMPARE_MODE:
		CLEAR_BIT(TCCR0, WGM00);
		SET_BIT(TCCR0, WGM01);
		break;
	case TIMER0_FAST_PWM_MODE:
		SET_BIT(TCCR0, WGM00);
		SET_BIT(TCCR0, WGM01);
		break;
	}
	TCCR0 = (TCCR0 & 0xf8) | (Config_Ptr->clock);
	TCCR0 = (TCCR0 & 0xcf) | (Config_Ptr->pwm_mode << 4);

}
//*******************************************************************************************
void Timer0_PWM_Start(uint8 duty_cycle) {
	uint16 top = (float) (duty_cycle/ 100.0) * TIMER0_MAX_VALUE;
	OCR0 = top;
}
//******************************************************************************************
void TIMER0_deinit() {
	TCNT0 = OCR0 = TCCR0 = 0;
}
