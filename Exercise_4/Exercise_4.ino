#define TRIG 9
#define ECHO 8
#define FAN 3   // PWM pin

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(FAN, OUTPUT);
}

long readDistance() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  long d = pulseIn(ECHO, HIGH);
  return d * 0.034 / 2;
}

void loop() {
  long dist = readDistance();

  if (dist <= 4) {
    analogWrite(FAN, 255);
  } else if (dist <= 20) {
    int pwm = map(dist, 4, 20, 255, 0);
    analogWrite(FAN, pwm);
  } else {
    analogWrite(FAN, 0);
  }

  delay(2000);
}
