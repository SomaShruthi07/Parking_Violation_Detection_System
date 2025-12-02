const int trigPin = 5;
const int echoPin = 4;
const int buzzerPin = 9;  // Buzzer connected to pin 9

void setup() {
  Serial.begin(9600);  // Match this in Python script
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);
  float distanceCm = duration * 0.0343 / 2;

  if (distanceCm >= 2.0 && distanceCm <= 400.0) {
    Serial.println(distanceCm);  // Send distance to serial

    if (distanceCm < 20.0) {  // Trigger only if object is close
      digitalWrite(buzzerPin, HIGH);
      delay(1000);  // Sound duration
      digitalWrite(buzzerPin, LOW);
    }
  }

  delay(500);
}
