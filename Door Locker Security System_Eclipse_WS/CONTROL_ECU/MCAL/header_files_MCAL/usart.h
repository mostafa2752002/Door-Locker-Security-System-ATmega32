/*
 ============================================================================
 *  usart.h
*  Date: oct 28, 2023
Ahmed Waleed Ahmed Mohmaed
 ============================================================================
 */
#ifndef USART_H_
#define USART_H_
#include"../../CONFIG/std_types.h"
/*******************************************************************************
 *                         Types Declaration                                   *
 *******************************************************************************/
typedef enum {DISABLED_PARITY, EVEN_PARITY = 2, ODD_PARITY = 3} USART_ParityMode;
typedef enum {BIT_1_STOP_SELECT, BIT_2_Stop_SELECT} USART_StopSelect;
typedef struct {
	USART_ParityMode ParityMode;
	USART_StopSelect Stop_Select;
	uint8 Character_Size;
	uint16 Baud_Rate;
} USART_ConfigType;
/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/
void USART_init(USART_ConfigType *config);
void USART_sendByte(uint8 data);
uint8 USART_recieveByte();
void USART_sendString(string s);
void USART_recieveString(uint8 *s);
#endif /* USART_H_ */
