/*
 ============================================================================
 *  i2c.c
Mustafa Taha Soliman
 ============================================================================
 */
#include"./header_files_MCAL/I2C.h"
#include"avr/io.h"
#include"../CONFIG/common_macros.h"
void I2C_init(const I2C_Config *config) {
	TWBR = config->SCKFactor;
	TWSR = config->twiPrescalar;
	TWAR = config->slaveAddress << 1;
	SET_BIT(TWCR, TWEN);
}
void I2C_start(void) {
    TWCR = (1 << TWINT) | (1 << TWSTA) | (1 << TWEN);
    while(BIT_IS_CLEAR(TWCR,TWINT));
}
void I2C_stop(void) {
	TWCR = (1 << TWINT) | (1 << TWSTO) | (1 << TWEN);
}
void I2C_writeByte(uint8 data) {
	TWDR = data;
	TWCR = (1 << TWINT) | (1 << TWEN);
	while (BIT_IS_CLEAR(TWCR, TWINT))
		;
}
uint8 I2C_readByteWithACK(void) {
	TWCR = (1 << TWINT) | (1 << TWEN) | (1 << TWEA);
	while (BIT_IS_CLEAR(TWCR, TWINT))
		;
	return TWDR;
}
uint8 I2C_readByteWithNACK(void) {
	TWCR = (1 << TWINT) | (1 << TWEN);
	while (BIT_IS_CLEAR(TWCR, TWINT))
		;
	return TWDR;
}
uint8 I2C_getStatus(void) {
	uint8 status = TWSR & 0xF8;
	return status;
}
