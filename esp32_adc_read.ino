const int analogPin = 2;  // GPIO2 on ESP32-C3

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
}

void loop() {
  int adcValue = analogRead(analogPin);
  float voltage = (adcValue / 4095.0) * 3.3;

  Serial.print("ADC=");
  Serial.print(adcValue);
  Serial.print("  Voltage=");
  Serial.print(voltage, 3);
  Serial.println(" V");

  delay(500);
}