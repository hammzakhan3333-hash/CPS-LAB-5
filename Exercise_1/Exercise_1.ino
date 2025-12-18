void setup() {
  Serial.begin(38400);   // 38400 baud, 8N1 (default)
}

void loop() {
  Serial.println("Hello UART Lab 5");
  delay(1000);           // 1 second delay
}