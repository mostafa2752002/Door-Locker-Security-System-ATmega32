#include"header_files_MCAL/usart.h"
#include"avr/io.h"
#include"../CONFIG/common_macros.h"
/*
 ============================================================================
 *  usart.c
Mustafa Taha Soliman
 ============================================================================
 */
/*
*************************************************************************** */
void USART_init(USART_ConfigType *config) {
	uint16 ubrr_value = 0;
	SET_BIT(UCSRA, U2X);
	SET_BIT(UCSRB, RXEN);
	SET_BIT(UCSRB, TXEN);
	ubrr_value = (uint16) ((F_CPU / (config->Baud_Rate * 8UL)) - 1);
	UBRRH = ubrr_value >> 8;
	UBRRL = ubrr_value;
	SET_BIT(UCSRC, URSEL);
	switch (config->Character_Size) {
	case 5:
		CLEAR_BIT(UCSRC, UCSZ0);
		CLEAR_BIT(UCSRC, UCSZ1);
		CLEAR_BIT(UCSRB, UCSZ2);
		break;
	case 6:
		SET_BIT(UCSRC, UCSZ0);
		CLEAR_BIT(UCSRC, UCSZ1);
		CLEAR_BIT(UCSRB, UCSZ2);
		break;
	case 7:
		CLEAR_BIT(UCSRC, UCSZ0);
		SET_BIT(UCSRC, UCSZ1);
		CLEAR_BIT(UCSRB, UCSZ2);
		break;
	case 8:
		SET_BIT(UCSRC, UCSZ0);
		SET_BIT(UCSRC, UCSZ1);
		CLEAR_BIT(UCSRB, UCSZ2);
		break;
	case 9:
		SET_BIT(UCSRC, UCSZ0);
		SET_BIT(UCSRC, UCSZ1);
		SET_BIT(UCSRB, UCSZ2);
		break;
	}
	UCSRC = (UCSRC & 0xcf) | (config->ParityMode << 4);
	if (config->Stop_Select == BIT_1_STOP_SELECT) {
		CLEAR_BIT(UCSRC, USBS);
	} else {
		SET_BIT(UCSRC, USBS);
	}
}
/*
 ********************************************************************************************/
void USART_sendByte(uint16 data) {
	UDR = data;
	while (BIT_IS_CLEAR(UCSRA, TXC))
		;
	SET_BIT(UCSRA, TXC);
}
/*
 ********************************************************************************************/
uint8 USART_recieveByte() {
	while (BIT_IS_CLEAR(UCSRA, RXC))
		;
	return UDR;
}
/*
********************************************************************************************* */
void USART_sendString(string str) {
	uint8 i = 0;
	while (str[i] != '\0') {
		USART_sendByte(str[i]);
		i++;
	}
}
/*
 8**********************************************************************************************/
void USART_recieveString(uint16 *Str) {
	uint16 i = 0;
	Str[i] = USART_recieveByte();
	while(Str[i] != '#')
	{
		i++;
		Str[i] = USART_recieveByte();
	}
	Str[i] = '\0';
}
