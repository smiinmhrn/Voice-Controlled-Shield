#include <Servo.h>

#define GREEN_LED_PIN 12  //red wire
#define RED_LED_PIN 8     //white wire

Servo myServo_mg90s;
Servo myServo_sg92r;

void setup() {
  Serial.begin(9600);

  pinMode(GREEN_LED_PIN, OUTPUT);
  pinMode(RED_LED_PIN, OUTPUT);

  digitalWrite(GREEN_LED_PIN, LOW);
  digitalWrite(RED_LED_PIN, LOW);

  //red wire 5v
  //black wire gnd
  //attach orange wire
  myServo_mg90s.write(90);
  myServo_sg92r.write(90);
  
  myServo_mg90s.attach(2);
  myServo_sg92r.attach(4);
}

bool green = false;
bool red = false;
bool activate = false;

void loop() {
  if (Serial.available()) {
    String data = Serial.readString();


    if (data.indexOf("TURNLEDON") >= 0) {
      if (red) {
        red = false;
        digitalWrite(RED_LED_PIN, LOW);
      }
      if (!activate) {
        green = true;
        activate = true;


        digitalWrite(GREEN_LED_PIN, HIGH);

        for (int i = 90; i >= 0; i--) {
          myServo_mg90s.write(i);
          myServo_sg92r.write(180 - i);
          delay(10);
        }
      }
    } else if (data.indexOf("TURNLEDOFF") >= 0) {
      if (red) {
        red = false;
        digitalWrite(RED_LED_PIN, LOW);
      }
      if (activate) {
        green = false;
        digitalWrite(GREEN_LED_PIN, LOW);
        activate = false;

        for (int i = 0; i <= 90; i++) {
          myServo_mg90s.write(i);
          myServo_sg92r.write(180 - i);
          delay(10);
        }
      }
    } else {
      red = true;
      digitalWrite(RED_LED_PIN, HIGH);
    }
  }
}
