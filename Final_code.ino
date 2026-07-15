/*******************************************************
      Smart Irrigation System using ESP8266 NodeMCU
      DHT11 + Soil Moisture Sensor + Relay + Blynk
*******************************************************/

#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
#include <DHT.h>

//------------------ Blynk Credentials ------------------//
char auth[] = "bV6v5cwR-kINmqKkbgP8uYQTXIgQoWBs";   // Replace with your Auth Token

//------------------ WiFi Credentials -------------------//
char ssid[] = "Airtel_user_23";
char pass[] = "asdfge@!23";

//------------------ Pin Definitions --------------------//
#define DHTPIN D3
#define DHTTYPE DHT11

const int moisturePin = A0;
const int motorPin = D0;

//------------------ DHT Object -------------------------//
DHT dht(DHTPIN, DHTTYPE);

//------------------ Variables --------------------------//
float moisturePercentage = 0;
float temperature = 0;
float humidity = 0;

unsigned long previousMillis = 0;
const long interval = 5000;   // 5 seconds

//-------------------------------------------------------//
void setup()
{
  Serial.begin(115200);

  pinMode(motorPin, OUTPUT);
  digitalWrite(motorPin, LOW);

  dht.begin();

  Serial.println();
  Serial.println("======================================");
  Serial.println(" SMART IRRIGATION SYSTEM");
  Serial.println("======================================");

  Blynk.begin(auth, ssid, pass);
}

//-------------------------------------------------------//
void loop()
{
  Blynk.run();

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval)
  {
    previousMillis = currentMillis;

    readSensors();
    controlPump();
    displayData();
    sendToBlynk();
  }
}

//-------------------------------------------------------//
void readSensors()
{
  humidity = dht.readHumidity();
  temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature))
  {
    Serial.println("Failed to read DHT11 sensor!");
    return;
  }

  int sensorValue = analogRead(moisturePin);

  moisturePercentage = 100.0 - ((sensorValue / 1023.0) * 100.0);
}

//-------------------------------------------------------//
void controlPump()
{
  if (moisturePercentage < 50)
  {
    digitalWrite(motorPin, HIGH);
  }
  else if (moisturePercentage > 55)
  {
    digitalWrite(motorPin, LOW);
  }
}

//-------------------------------------------------------//
void displayData()
{
  Serial.println("--------------------------------------");

  Serial.print("Temperature : ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity    : ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Moisture    : ");
  Serial.print(moisturePercentage);
  Serial.println(" %");

  Serial.print("Pump Status : ");

  if (digitalRead(motorPin))
    Serial.println("ON");
  else
    Serial.println("OFF");

  Serial.println("--------------------------------------");
}

//-------------------------------------------------------//
void sendToBlynk()
{
  // Virtual Pins
  Blynk.virtualWrite(V0, temperature);
  Blynk.virtualWrite(V1, humidity);
  Blynk.virtualWrite(V2, moisturePercentage);
  Blynk.virtualWrite(V3, digitalRead(motorPin));

  // Legacy Notification (deprecated)
  /*
  String msg = "Moisture: ";
  msg += moisturePercentage;
  msg += "% Temp: ";
  msg += temperature;
  msg += "C Humidity: ";
  msg += humidity;
  msg += "%";

  Blynk.notify(msg);
  */
}