/*
Mustafa Taha Soliman
 */

#include"header_files/buzzer.h"
//initiation function of the buzzer
void BUZZER_init() {
	GPIO_setupPinDirection(BUZZER_PORT_ID, BUZZER_PIN_ID, PIN_OUTPUT);
	BUZZER_off();
}
//buzzer giving a sound (on)
void BUZZER_on(void) {
	GPIO_writePin(BUZZER_PORT_ID, BUZZER_PIN_ID, BUZZER_ON);
}
//buzzer is silent
void BUZZER_off(void) {
	GPIO_writePin(BUZZER_PORT_ID, BUZZER_PIN_ID, BUZZER_OFF);
}

