#define TRIG_PIN 11
#define ECHO_PIN 12

long durata; // Durata in microsecondi
float distanza; // Distanza in cm

void setup() {
  Serial.begin (9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
}
void loop() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  durata = pulseIn(ECHO_PIN, HIGH);
  distanza = durata/58.31;
  Serial.print("Distanza: ");
  if (distanza>50) {
    Serial.print("Fuori portata\n");
  } else {
    Serial.print(distanza);
    Serial.print(" cm\n");
  }
  delay(120);
}