
#include <Servo.h>

int output1Value = 0;
int sen1Value = 0;
int sen2Value = 0;

const int gas_sensor = A1;
const int LDR = A0;

const int BUZZER = 11;
const int GAS_ON_THRESHOLD = 650;
const int GAS_OFF_THRESHOLD = 580;

bool gasAlarm = false;

Servo servo_7;

long readUltrasonicDistance(int triggerPin, int echoPin)
{
  pinMode(triggerPin, OUTPUT);
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);

  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);

  pinMode(echoPin, INPUT);

  return pulseIn(echoPin, HIGH, 30000);
}

void setup()
{
  Serial.begin(9600);

  pinMode(A0, INPUT);
  pinMode(A1, INPUT);

  pinMode(13, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, INPUT);
  pinMode(10, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(3, OUTPUT);

  servo_7.attach(7, 500, 2500);

  noTone(BUZZER);
}

void loop()
{
  // LIGHT INTENSITY CONTROL
  int val1 = analogRead(LDR);

  if (val1 > 500)
  {
    digitalWrite(13, LOW);
    Serial.print("Bulb ON = ");
  }
  else
  {
    digitalWrite(13, HIGH);
    Serial.print("Bulb OFF = ");
  }

  Serial.print(val1);

  // PIR MOTION SENSOR
  sen2Value = digitalRead(9);

  if (sen2Value == 0)
  {
    digitalWrite(10, LOW);
    digitalWrite(4, HIGH);
    digitalWrite(3, LOW);

    Serial.print(" || NO Motion Detected");
  }
  else
  {
    digitalWrite(10, HIGH);
    delay(3000);
    digitalWrite(4, LOW);
    digitalWrite(3, HIGH);

    Serial.print(" || Motion Detected");
  }

  // GAS SENSOR AND BUZZER
  int gasValue = analogRead(gas_sensor);

  Serial.print(" || Gas Value = ");
  Serial.print(gasValue);

  if (gasValue >= GAS_ON_THRESHOLD && !gasAlarm)
  {
    gasAlarm = true;
    tone(BUZZER, 650);
  }
  else if (gasValue <= GAS_OFF_THRESHOLD && gasAlarm)
  {
    gasAlarm = false;
    noTone(BUZZER);
  }

  if (gasAlarm)
  {
    Serial.println(" || GAS DETECTED - BUZZER ON");
  }
  else
  {
    Serial.println(" || NORMAL - BUZZER OFF");
  }

  // ULTRASONIC SENSOR AND SERVO
  long duration = readUltrasonicDistance(6, 5);

  sen1Value = 0.01723 * duration;

  if (duration > 0 && sen1Value < 100)
  {
    servo_7.write(90);

    Serial.print("Door Open! Distance = ");
    Serial.println(sen1Value);
  }
  else
  {
    servo_7.write(0);

    Serial.print("Door Closed! Distance = ");
    Serial.println(sen1Value);
  }

  delay(300);
}
