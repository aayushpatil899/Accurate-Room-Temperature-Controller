# Accurate Room Temperature Controller

An academic Arduino project exploring room-temperature monitoring and the concept of automatic temperature control.

## Project overview

The project studies how a temperature sensor, a microcontroller, and a relay can be used in a room-temperature monitoring and control system.

**Important evidence note:** The supplied examiner presentation describes a prototype with an Arduino Nano, DHT11 sensor, and relay module. The photographed sketch demonstrates temperature and humidity readings printed to the Serial Monitor. The presentation explicitly says that the photographed sketch does not show a temperature threshold or relay command. Automatic relay switching is therefore documented as intended future work, not as a verified feature.

## Prototype hardware shown

- Arduino Nano
- DHT11 temperature and humidity sensor (data pin 7 specified in the presentation)
- Single-channel relay module
- Breadboard and jumper wires
- USB cable

The presentation also notes that the written report's proposed component list mentions Arduino UNO R3, TMP36 and LCD, which differs from the hardware visible in the prototype photographs. Confirm the actual final build and update the report accordingly.

## Demonstrated working

1. DHT11 measures ambient temperature and relative humidity.
2. Arduino Nano reads the sensor on pin 7.
3. Serial communication starts at 9600 baud.
4. The sketch waits 2000 ms between readings.
5. Temperature and humidity values are printed to the Serial Monitor.

Sample readings shown in the presentation are approximately 26.8–26.9 °C and 47.8% RH. These are observations, not an accuracy test.

## Repository contents

- [Reconstructed DHT11 monitoring sketch](Code/temperature_monitoring_recreated.ino) — **not the original firmware or recovered source code**.
- [Components and demonstrated working](Documentation/components-and-working.md).
- [Relay control: next development step](Documentation/relay-control-next-step.md).
- [Testing notes and viva preparation](Documentation/testing-and-viva.md).

Add your actual prototype photographs under `Images/`, a verified circuit diagram under `Circuit/`, and the final report under `Documentation/` if you have permission to share them.

## Run the reconstructed monitoring example

1. Install Arduino IDE.
2. Install the **DHT sensor library** (Adafruit) through Library Manager.
3. Select the correct Arduino Nano board and COM port.
4. Open `Code/temperature_monitoring_recreated.ino`.
5. Upload only if you intend to replace the program currently on the Nano.
6. Open Serial Monitor at **9600 baud**.

**Caution:** Uploading this sketch overwrites the program currently on the board. It does not recover the original firmware.

## Future improvements

- Add a documented temperature set point.
- Implement ON/OFF hysteresis and verify relay operation.
- Test a suitable low-voltage DC fan/load through correctly rated driver hardware.
- Compare sensor readings with a calibrated reference and record results.
- Add an LCD, data logging, or wireless monitoring if implemented.

Do not use household AC mains on a breadboard.

## Contribution

**Role: Component Analysis**

Studied the project's working principle and electronic components, including the Arduino Nano, DHT11 sensor, and relay module. Explored applications of temperature monitoring and electronic control systems.

## Technologies

Arduino Nano · DHT11 · Relay module · Arduino IDE · Embedded systems fundamentals

## Status

Academic prototype / documentation in progress. The demonstrated sensor-monitoring behaviour is distinguished from proposed automatic-control improvements.
