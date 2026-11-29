# Accurate Room Temperature Controller

An Arduino-based academic project exploring room-temperature monitoring and the concept of automatic temperature control.

## Project overview

The project studies how a temperature sensor, a microcontroller, and a relay can be used in a room-temperature monitoring and control system.

**Important prototype note:** The updated project report's prototype photographs show an Arduino Nano, a DHT11 temperature/humidity sensor, and a relay module. The photographed Arduino sketch demonstrates reading temperature and humidity and displaying readings in the Serial Monitor. The available evidence does **not** demonstrate a temperature threshold or relay-control command. Therefore, automatic relay switching is a proposed/next development step, not a verified feature of the photographed prototype.

## Hardware shown in the prototype

- Arduino Nano
- DHT11 temperature and humidity sensor
- Single-channel relay module
- Breadboard and jumper wires

The original proposed component list in the report also mentions an Arduino UNO R3, TMP36 sensor, LDR with 10 kΩ resistor, 16×2 LCD, NPN transistor, SPDT relay, diode, DC motor, red LED, and 9 V battery. This differs from the hardware visible in the prototype photographs; the two lists are kept separate here rather than assumed to be the same build.

## Demonstrated operation

1. The DHT11 sensor measures ambient temperature and relative humidity.
2. The Arduino Nano reads the sensor values.
3. The sketch shown in the report prints the readings to the Serial Monitor.

Sample readings shown in the report are approximately 26.8–26.9 °C and 47.8% RH. These are examples from the report, not guaranteed operating values.

## Project files

- `Code/` — add the original or recreated Arduino sketch here when available.
- `Circuit/` — add the verified circuit diagram here.
- `Images/` — add clear photographs of the actual prototype here.
- `Documentation/` — add the project report here, if you have permission to share it.

No original editable `.ino` source file is currently available. Do not describe newly recreated code as the original firmware.

## Possible future improvements

- Add a configurable temperature setpoint.
- Implement relay switching with suitable hysteresis.
- Connect a low-voltage DC fan through an appropriately rated driver.
- Add an LCD or other display.
- Calibrate and test the sensor and record measured results.
- Add data logging or wireless monitoring.

Any relay or fan-control implementation should be tested with a safe low-voltage DC load. Do not use household AC mains on a breadboard.

## Technologies and tools

Arduino Nano · DHT11 · Relay module · Arduino IDE · Embedded systems fundamentals

## Contribution

**Role: Component Analysis**

Studied the project's working principle and electronic components, including the temperature sensor, Arduino Nano, and relay module. Explored applications of temperature monitoring and electronic control systems.

## Status

Academic prototype / documentation in progress. The demonstrated sensor-monitoring behaviour is distinguished from proposed automatic-control improvements.
