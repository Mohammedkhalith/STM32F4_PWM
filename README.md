# STM32F401 Timer3 PWM (Bare-Metal)

This project demonstrates **Pulse Width Modulation (PWM)** generation using **Timer 3 Channel 2 (TIM3_CH2)** on **PA7** of the STM32F401 microcontroller using **bare-metal C programming** (register-level).

The PWM duty cycle is dynamically **incremented and decremented** in a loop to simulate brightness control (such as LED dimming).

---

## 📌 Features

- Bare-metal register level programming
- PWM generation using TIM3
- Duty cycle increment and decrement
- GPIO Alternate Function configuration
- No HAL or external libraries used

---

## 🧠 Concept Used

This project demonstrates:

- Timer peripheral configuration
- PWM Mode configuration
- GPIO Alternate Function setup
- Duty cycle control using CCR register
- Timer update event polling

---

## 🛠 Hardware Requirements

- STM32F401 Development Board
- LED (optional for visualization)
- Resistor (220Ω recommended)
- STM32CubeIDE / Keil / ARM GCC toolchain

---

## 🔌 Pin Configuration

| Pin | Function |
|----|----|
| PA7 | TIM3_CH2 PWM Output |

PA7 is configured in **Alternate Function Mode (AF2)** to connect with **Timer3 Channel 2**.

---

## ⚙️ Timer Configuration

| Parameter | Value |
|------|------|
| Timer | TIM3 |
| Prescaler | 16000 - 1 |
| Auto Reload Register | 100 |
| PWM Mode | PWM Mode 1 |
| Channel | Channel 2 |

This configuration produces a **low frequency PWM** suitable for LED brightness control demonstration.

---
