# Testing Notes and Viva Preparation

## Observed Serial Monitor values

The supplied project presentation shows:
- Temperature: approximately 26.8–26.9 °C
- Relative humidity: approximately 47.8%
- Sampling delay: 2000 ms

These are example observations from the photographed run. They do not establish sensor accuracy or relay operation.

## How to verify temperature accuracy

Compare the DHT11 reading with a calibrated thermometer placed at the same location and time. Record several readings and calculate the difference. A single Serial Monitor reading is not an accuracy test.

## Short viva answers

**What does the DHT11 measure?**  
Temperature and relative humidity.

**What does the Arduino Nano do?**  
It reads sensor data, runs the program, and sends readings to the Serial Monitor.

**Why is there a 2000 ms delay?**  
It spaces repeated sensor readings by about two seconds.

**How will you verify accuracy?**  
Compare readings with a calibrated thermometer under similar conditions and record the error across several tests.

## Current status

The documented prototype demonstrates sensor interfacing and Arduino-based monitoring. Threshold-based relay control and recorded load tests remain to be completed or independently verified.
