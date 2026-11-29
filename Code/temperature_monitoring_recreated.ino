/*
  Accurate Room Temperature Controller
  Reconstructed monitoring example based on the supplied project presentation.

  IMPORTANT:
  - This is NOT the original sketch recovered from the Arduino Nano.
  - It demonstrates only the behaviour shown in the project evidence:
    DHT11 readings printed to Serial Monitor.
  - The supplied evidence specifies DHT data pin 7, Serial 9600 baud,
    and a 2000 ms delay.
  - Relay threshold/control logic is NOT included because it was not
    visible in the supplied code evidence.

  Library required: DHT sensor library (Adafruit)
*/

#include <DHT.h>

#define DHTPIN 7
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  Serial.println("Accurate Room Temperature Controller");
  Serial.println("DHT11 temperature and humidity monitoring");
}

void loop() {
  delay(2000);

  float humidity = dht.readHumidity();
  float temperatureC = dht.readTemperature();

  if (isnan(humidity) || isnan(temperatureC)) {
    Serial.println("Error: Failed to read from DHT11 sensor.");
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperatureC, 1);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity, 1);
  Serial.println(" %");
  Serial.println("------------------------");
}
