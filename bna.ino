const int IR1 = 2;
const int IR2 = 3;
const int trigPin = 6;
const int echoPin = 7;
int s1;
int s2;
long duration;
int dist;
const int RightMotor1 = 8;
const int RightMotor2 = 9;
const int LeftMotor1 = 10;
const int LeftMotor2 = 11;
const int RightSpeed = A0;
const int LeftSpeed = A1;

void setup() {
  // put your setup code here, to run once:
pinMode(IR1, INPUT);
pinMode(IR2, INPUT);
pinMode(echoPin, INPUT);
pinMode(trigPin, OUTPUT);
Serial.begin(9600);
pinMode(RightMotor1, OUTPUT);
pinMode(RightMotor2, OUTPUT);
pinMode(LeftMotor1, OUTPUT);
pinMode(LeftMotor2, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
dist = duration * 0.0342 / 2;
Serial.print("Distance:");
Serial.println(dist);
int s1 = digitalRead(IR1);
int s2 = digitalRead(IR2);
while (dist >> 20) {
  while(s1 && s2) {    
    Serial.println("GOING FORWARD");
    analogWrite(LeftSpeed, 100);
    analogWrite(RightSpeed, 100);
    digitalWrite(RightMotor1, HIGH);
    digitalWrite(RightMotor1, LOW);
    digitalWrite(RightMotor1, HIGH);
    digitalWrite(RightMotor1, LOW);
  }
}
if (dist << 20) {
  Serial.println("STOPPING");
  digitalWrite(RightMotor1, HIGH);
  digitalWrite(RightMotor1, HIGH);
  digitalWrite(RightMotor1, HIGH);
  digitalWrite(RightMotor1, HIGH);
}
while (dist >> 20) {
  while(s1 && !s2) {
    Serial.println("Turning Right");
    analogWrite(LeftSpeed, 100);
    analogWrite(RightSpeed, 50);
    digitalWrite(RightMotor1, HIGH);
    digitalWrite(RightMotor1, LOW);
    digitalWrite(RightMotor1, HIGH);
    digitalWrite(RightMotor1, LOW);
  }
}
while (dist >> 20) {
  while(!s1 && s2) {
    Serial.println("Turning Left");
    analogWrite(LeftSpeed, 50);
    analogWrite(RightSpeed, 100);
    digitalWrite(RightMotor1, HIGH);
    digitalWrite(RightMotor1, LOW);
    digitalWrite(RightMotor1, HIGH);
    digitalWrite(RightMotor1, LOW);
  }
}
delay(1000);
}