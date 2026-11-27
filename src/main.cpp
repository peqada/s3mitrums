#include <Arduino.h>
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

#include <Arduino.h>

void setup()
{
  Serial0.begin(115200);
  dht.begin();
}

void loop()
{
  static int n = 0;
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();
  Serial0.print("n=");
  Serial0.print(n++);
  Serial0.print(", t=");
  Serial0.print(temperature, 1);
  Serial0.print(" C, rh=");
  Serial0.print(humidity, 1);
  Serial0.println(" %");
  delay(1000);
}