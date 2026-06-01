# Bare-Metal Embedded C Peripherals & Drivers 🛠️

Welcome to my repository for bare-metal embedded C development! This repo contains a collection of low-level peripheral drivers built from scratch as part of my practical learning journey in embedded systems.

The main goal of these projects is to understand hardware abstraction, register manipulation, and processor architecture without relying on high-level HAL (Hardware Abstraction Layer) libraries.

---

## 📂 Repository Structure

Here is a breakdown of what I have implemented so far:

* **`GpioInput-Output/`**: Configuring GPIO pins for basic digital input (buttons) and digital output.
* **`LED_BLINKING/`**: The "Hello World" of embedded systems—setting up basic clock gating and pin configurations to blink an onboard LED.
* **`SysTick/`**: Developing precise delays using the processor's native system timer.
* **`GTIM/`**: Setting up General-Purpose Timers for time-tracking or event counting.
* **`chip_headers/CMSIS/`**: Low-level core peripheral definitions and registers.
* **`header_files/`**: Custom memory-mapped register definitions for managing the hardware explicitly.

---

## 🛠️ Tools & Environment

* **Language:** Embedded C & GNU Assembly
* **Build System:** Makefiles / Command Line Compiler (`arm-none-eabi-gcc`)
* **Platform:** *[Insert your microchip family here, e.g., STM32F4 / ARM Cortex-M4]*
* **OS Environment:** Ubuntu Linux

---

## 🧠 What I Learned
* How to read and interpret microchip **Datasheets** and **Reference Manuals**.
* Manipulating hardware registers using bitwise operations (`&`, `|`, `~`, `^`).
* Configuring system clocks, bus matrix settings, and peripheral clock gating.
* Writing clear memory maps using structural pointer definitions (`typedef struct`).
