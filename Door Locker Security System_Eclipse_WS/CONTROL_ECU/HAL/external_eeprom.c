/*
 ============================================================================
 *  external_eeprom.c
Mustafa Taha Soliman
 ============================================================================
 */
#include "header_files/external_eeprom.h"
#include "../MCAL/header_files_MCAL/I2C.h"
uint8 EEPROM_writeByte(uint16 u16addr, uint8 u8data) {
	I2C_start();
	if (I2C_getStatus() != I2C_START)
		return ERROR;
	I2C_writeByte((uint8) (0xA0 | ((u16addr & 0x0700) >> 7)));
	if (I2C_getStatus() != I2C_MT_SLA_W_ACK)
		return ERROR;
	I2C_writeByte((uint8) (u16addr));
	if (I2C_getStatus() != I2C_MT_DATA_ACK)
		return ERROR;
	I2C_writeByte(u8data);
	if (I2C_getStatus() != I2C_MT_DATA_ACK)
		return ERROR;
	I2C_stop();
	return SUCCESS;
}
//***********************************************************************************
uint8 EEPROM_readByte(uint16 u16addr, uint8 *u8data) {
	I2C_start();
	if (I2C_getStatus() != I2C_START)
		return ERROR;
	I2C_writeByte((uint8) ((0xA0) | ((u16addr & 0x0700) >> 7)));
	if (I2C_getStatus() != I2C_MT_SLA_W_ACK)
		return ERROR;
	I2C_writeByte((uint8) (u16addr));
	if (I2C_getStatus() != I2C_MT_DATA_ACK)
		return ERROR;
	I2C_start();
	if (I2C_getStatus() != I2C_REP_START)
		return ERROR;
	I2C_writeByte((uint8) ((0xA0) | ((u16addr & 0x0700) >> 7) | 1));
	if (I2C_getStatus() != I2C_MT_SLA_R_ACK)
		return ERROR;
	*u8data = I2C_readByteWithNACK();
	if (I2C_getStatus() != I2C_MR_DATA_NACK)
		return ERROR;
	I2C_stop();
	return SUCCESS;
}
