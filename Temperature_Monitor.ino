#include <DHT.h>
DHT dht(2, DHT11);

float temp;
const int dt=2000;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  temp = dht.readTemperature();
  Serial.println(temp);
  delay(dt);
}
