const int led = 13, bpPlus = 2, bpMoins = 3;
int periode = 500;
bool etatLed = false;
unsigned long dernierClignotement = 0;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(bpPlus, INPUT_PULLUP);
  pinMode(bpMoins, INPUT_PULLUP);
  Serial.begin(9600);
  Serial.print("Periode: "); Serial.println(periode);
}

void loop() {
  if (digitalRead(bpPlus) == LOW) {
    periode = min(periode + 100, 2000);
    Serial.print("Periode: "); Serial.println(periode);
    delay(200); // anti-rebond
  }
  if (digitalRead(bpMoins) == LOW) {
    periode = max(periode - 100, 100);
    Serial.print("Periode: "); Serial.println(periode);
    delay(200);
  }

  unsigned long maintenant = millis();
  if (maintenant - dernierClignotement >= periode / 2) {
    etatLed = !etatLed;
    digitalWrite(led, etatLed);
    dernierClignotement = maintenant;
  }
}
