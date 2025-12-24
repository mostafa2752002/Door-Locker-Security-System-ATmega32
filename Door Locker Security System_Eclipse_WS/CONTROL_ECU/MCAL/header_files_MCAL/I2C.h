/*
 ============================================================================
 *  I2C.h
*  Ahmed Waleed Ahmed Mohamed
 ============================================================================
 */
#include"../../CONFIG/std_types.h"
#ifndef TWI_H_
#define TWI_H_
/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define I2C_START   			0X08 /* start has been sent */
#define I2C_REP_START 			0X10 /* repeated start */
#define I2C_MT_SLA_W_ACK		0X18 /* Master transmit ( slave address + Write request ) to slave + ACK received from slave. */
#define I2C_MT_SLA_R_ACK		0X40 /* Master transmit ( slave address + Read request ) to slave + ACK received from slave. */
#define I2C_MT_DATA_ACK			0X28 /* Master transmit data and ACK has been received from Slave. */
#define I2C_MR_DATA_ACK			0X50 /* Master received data and send ACK to slave. */
#define I2C_MR_DATA_NACK		0X58 /* Master received data but doesn't send ACK to slave. */
/*******************************************************************************
 *                         Types Declaration                                   *
 *******************************************************************************/
typedef enum
{
	I2C_F_CPU_CLOCK,I2C_F_CPU_CLOCK_4,I2C_F_CPU_CLOCK_16,I2C_F_CPU_CLOCK_64
}I2C_preScaler;
typedef struct {
	I2C_preScaler twiPrescalar;
	uint8 slaveAddress;
	uint8 SCKFactor;
} I2C_Config;
/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/
void I2C_init(const I2C_Config * config);
void I2C_start(void);
void I2C(void);
void I2C_writeByte(uint8 data);
uint8 I2C_readByteWithACK(void);
uint8 I2C_readByteWithNACK(void);
uint8 I2C_getStatus(void);
#endif /* TWI_H_ */
