#include <SimpleDHT.h>
#include <LiquidCrystal_I2C.h>

int pinDHT11 = 2;
SimpleDHT11 dht11(pinDHT11);
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
}

void loop() {
  byte temperature = 0;
  byte humidity = 0;
  int err = SimpleDHTErrSuccess;
  if ((err = dht11.read(&temperature, &humidity, NULL))
      != SimpleDHTErrSuccess) {
    return;
  }

  // Show readings in the serial monitor
  Serial.print("Temperature: ");
  Serial.print((int)temperature);
  Serial.print("*C, ");
  Serial.print("Humidity: ");
  Serial.print((int)humidity);
  Serial.println("%H");

  // Start LCD
  lcd.begin();
  lcd.backlight();

  // Set LCD
  lcd.print("tempature ");
  lcd.print((int)temperature);
  lcd.setCursor(0, 1);
  lcd.print("humidity ");
  lcd.print((int)humidity);
  delay(1500);
}
