[Indonesia](README.md) | **English**

# Early-Fire-Detector

An Arduino-based early fire detector that monitors smoke and flammable gas using **MQ-2** and **MQ-6** sensors, and sounds a **buzzer** with a different tone for each type of hazard.

Final project for the Microprocessor and Microcontroller course, Computer Engineering Class D, Faculty of Computer Science, Universitas Brawijaya, 2024.

## Authors

| Profile | Name | NIM |
| :---: | :---: | :---: |
| <a href="https://github.com/naufalpr"><img src="https://github.com/naufalpr.png" width="60" style="border-radius: 50%;" alt="naufalpr" /></a> | Naufal Arya Pradipta | 235150300111028 |
| <a href="https://github.com/Adhitya-NE"><img src="https://github.com/Adhitya-NE.png" width="60" style="border-radius: 50%;" alt="Adhitya-NE" /></a> | Adhitya Noer Effendi | 235150307111024 |
| <a href="https://github.com/TheLittleNEET"><img src="https://github.com/TheLittleNEET.png" width="60" style="border-radius: 50%;" alt="TheLittleNEET" /></a> | Irham Dzaki Alfaruq | 235150307111025 |

## Features

- Smoke detection using the MQ-2 sensor.
- Gas leak detection (e.g. LPG/butane) using the MQ-6 sensor.
- Buzzer alarm with a distinct tone per hazard:
  - **Gas** detected: 1000 Hz tone.
  - **Smoke** detected: 1200 Hz tone.
- Easily adjustable thresholds in code.

## Components

| Component | Qty | Notes |
| --- | --- | --- |
| Arduino (e.g. Uno) | 1 | Main microcontroller |
| MQ-2 sensor | 1 | Smoke & flammable gas |
| MQ-6 sensor | 1 | LPG/butane gas |
| Buzzer (passive) | 1 | Alarm output |
| Jumper wires & breadboard | as needed | |

## Pin Mapping

| Device | Arduino Pin |
| --- | --- |
| MQ-2 (AO) | A0 |
| MQ-6 (AO) | A1 |
| Buzzer (+) | D8 |
| Sensor VCC | 5V |
| Sensor GND & Buzzer (-) | GND |

> Use a **passive** buzzer so the two tones (1000 Hz and 1200 Hz) are distinguishable. An active buzzer only produces a single fixed tone.

## How It Works

1. The Arduino reads analog values (0–1023) from the MQ-2 (`smokeValue`) and MQ-6 (`gasValue`).
2. If `gasValue >= 500`, the buzzer plays a 1000 Hz tone for 500 ms, then pauses for 1 second.
3. If `smokeValue >= 400`, the buzzer plays a 1200 Hz tone for 500 ms, then pauses for 0.5 seconds.
4. The loop repeats continuously.

If smoke and gas are detected at the same time, the gas alarm sounds first, followed by the smoke alarm.

## Configuration

Adjust these values in `early-fire-detector.ino` to suit your environment:

```cpp
int smokeThreshold = 400;  // smoke threshold (MQ-2)
int gasThreshold   = 500;  // gas threshold (MQ-6)
```

## Usage

1. Wire the components according to the pin mapping above.
2. Open `early-fire-detector/early-fire-detector.ino` in the Arduino IDE.
3. Select the correct board and port, then click **Upload**.
4. Let the MQ sensors warm up for a few minutes before use so readings stabilize.
5. Test with a safe smoke or gas source, then tune the thresholds if needed.

## Notes

- The thresholds are initial values and should be **calibrated**, since MQ sensor readings are affected by temperature, humidity, and warm-up time.
- This project is a learning prototype and is **not a substitute** for a certified fire detection device.

## Demo
https://youtu.be/6OvZXrAInAo
