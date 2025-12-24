# Door Locker Security System (Dual-ATmega32)

## 📌 Project Overview
The Door Locker Security System is a distributed embedded application designed to secure a door using a 5-digit password. The system consists of two distinct Electronic Control Units (ECUs) communicating over UART, ensuring a separation between the user interface and the security processing logic.

### 🏗️ Distributed Architecture
1.  **HMI_ECU (Human Machine Interface):**
    * Interfaces with the user via a **4x4 Keypad** and **2x16 LCD**.
    * Handles input capturing and message visualization.
    * Sends user requests to the Control_ECU via UART.
2.  **CONTROL_ECU (Processing Unit):**
    * The "Brain" of the system.
    * Manages password verification and storage in an **External EEPROM (via I2C)**.
    * Controls the **DC Motor** (Door Lock) and **Buzzer** (Alarm).

---

## 🛠️ System Features
- **Secure Password Management:** Setup and Change password functionality with 5-digit verification.
- **Persistent Storage:** Passwords are saved in an external EEPROM to remain secure even after power loss.
- **Timed Door Control:** Precise motor timing for unlocking (15s CW), holding (3s), and locking (15s ACW) using **Timer1 interrupts**.
- **Security Alarm:** Activating a buzzer for 60 seconds after three consecutive incorrect password attempts.
- **Inter-Processor Communication:** Custom UART protocol for synchronized data exchange between ECUs.

---

## 🏗️ Software Layers & Drivers
Both ECUs follow a strict **Layered Architecture**:

### **MCAL Layer**
- **GPIO:** Standard pin control for all peripherals.
- **UART:** Configurable (Baud, Parity, Stop bits) for inter-MCU communication.
- **Timer1:** Advanced 16-bit timer driver supporting Normal/Compare modes with Callbacks.
- **I2C (TWI):** Configurable bit-rate for EEPROM communication.
- **PWM:** Timer0-based speed control for the DC Motor.

### **HAL Layer**
- **LCD (2x16):** Display for user instructions and system status.
- **Keypad (4x4):** Matrix input for password entry.
- **External EEPROM (24C16):** I2C-based non-volatile memory.
- **DC Motor:** H-Bridge controlled motor for mechanical locking.
- **Buzzer:** High-volume alert for security breaches.

---

## 🔌 Hardware Configuration
- **Microcontrollers:** 2x ATmega32 (**8.0 MHz Clock**)
- **Communication:** UART (Cross-linked RX/TX)
- **Memory:** External EEPROM via I2C (SCL/SDA)
- **Motor:** Connected to CONTROL_ECU (PB3/OC0 for PWM)

### Pin Mapping (HMI_ECU)
- **LCD:** RS, E, and Data Bus (Configurable pins)
- **Keypad:** 8 pins for 4x4 Matrix (Configurable pins)

### Pin Mapping (CONTROL_ECU)
- **DC Motor:** 2 Direction pins + 1 PWM pin.
- **Buzzer:** Static configuration pin.
- **EEPROM:** PC0 (SCL) and PC1 (SDA).

---
