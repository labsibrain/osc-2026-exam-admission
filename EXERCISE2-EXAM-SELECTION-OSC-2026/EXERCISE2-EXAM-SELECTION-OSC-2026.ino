#include <DHT.h>
#include <LiquidCrystal.h>

#define DHTPIN 4
#define DHTTYPE DHT11
#define LEDPIN 7

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal lcd(8, 9, 10, 11, 12, 13);

unsigned long dernierRafraichissement = 0;
const unsigned long intervalle = 2000;

void setup() {
  lcd.begin(16, 2);
  dht.begin();
  pinMode(LEDPIN, OUTPUT);
}

void loop() {
  unsigned long maintenant = millis();

  if (maintenant - dernierRafraichissement >= intervalle) {
    dernierRafraichissement = maintenant;

    float t = dht.readTemperature();
    float h = dht.readHumidity();

    if (isnan(t) || isnan(h)) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Erreur capteur");
      return;
    }

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(t, 1);
    lcd.print(" C");

    lcd.setCursor(0, 1);
    lcd.print("Hum: ");
    lcd.print((int)h);
    lcd.print(" %");

    digitalWrite(LEDPIN, t > 30.0 ? HIGH : LOW);
  }
}
