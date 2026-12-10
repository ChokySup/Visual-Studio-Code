#include <Servo.h>

Servo servo1;

byte pin_servo1 = 11;
byte trig = 12;
byte echo = 13;
byte led = 7;
byte buzzer = 3;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.println("=======PROGRAM ULTRASONIK=======");

  servo1.attach(pin_servo1);
  servo1.write(0);

  pinMode(buzzer, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(trig, OUTPUT);
  pinMode(led, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  digitalWrite(trig, HIGH);
  delayMicroseconds(10);

  digitalWrite(trig, LOW);

  unsigned long durasi = pulseIn(echo, HIGH);

  float jarak = (durasi * 0.0343) / 2;

  Serial.print("Durasi: ");
  Serial.println(analogRead(durasi));

  Serial.print("Jarak: ");
  Serial.print(jarak);
  Serial.println(" cm");
  if(jarak > 30){
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);
    // lampu mati
    servo1.write(0);
  } else {
    digitalWrite(led, HIGH);
    digitalWrite(buzzer, HIGH);
    // lampu nyala
    servo1.write(90);
  }
  delay(5);
}
