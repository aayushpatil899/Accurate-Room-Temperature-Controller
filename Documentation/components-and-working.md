# Components and Working

## Hardware visible in the prototype evidence

- **Arduino Nano:** Runs the sketch, reads sensor data, and sends output to the computer.
- **DHT11 temperature and humidity sensor:** Measures ambient temperature and relative humidity. The supplied presentation specifies DHT data pin 7.
- **Single-channel relay module:** Visible in the hardware photographs. The supplied code evidence does not show the relay being controlled.
- **Breadboard and jumper wires:** Used for temporary prototype assembly.
- **USB cable:** Used to connect the board for programming and serial monitoring.

## Difference from the written proposed component list

The presentation notes that the report text lists Arduino UNO R3, TMP36 and LCD, while the prototype photographs show Arduino Nano, DHT11 and relay module. Confirm the actual final build and align the report before submission. These are not assumed to be the same hardware.

## Demonstrated operation

1. DHT11 senses temperature and humidity.
2. Arduino Nano reads the sensor on digital pin 7.
3. The sketch starts serial communication at 9600 baud.
4. The loop waits 2000 milliseconds between readings.
5. Temperature and humidity are printed to the Serial Monitor.

## Sample observation

The supplied presentation reports an observed sample of approximately 26.8–26.9 °C and 47.8% relative humidity. This is a sample observation, not an accuracy test and not proof of relay operation.
