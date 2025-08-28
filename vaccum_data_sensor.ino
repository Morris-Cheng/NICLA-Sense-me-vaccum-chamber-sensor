#include "Nicla_System.h"
#include "Arduino_BHY2.h"

// String to calculate the local and device name
String name;

Sensor temperature(SENSOR_ID_TEMP);
Sensor humidity(SENSOR_ID_HUM);
Sensor pressure(SENSOR_ID_BARO);

void setup(){
  Serial.begin(115200);

  nicla::begin();
  nicla::leds.begin();
  nicla::leds.setColor(green);

  //Sensors initialization
  BHY2.begin(NICLA_STANDALONE);
  temperature.begin();
  humidity.begin();
  pressure.begin();
}

float pressure_value;
int humidity_value;
float temperature_value;

void loop(){
  BHY2.update();

  humidity_value = humidity.value();
  pressure_value = pressure.value();
  temperature_value = temperature.value();

  Serial.print("Pressure: ");
  Serial.println(pressure_value);

  Serial.print("Humidity: ");
  Serial.println(String(humidity_value));

  Serial.print("Temp: ");
  Serial.println(String(temperature_value));

  delay(100);
}