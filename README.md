# Arduino Temperature and Humidity Monitor

An academic CSE-331L project at North South University using an Arduino UNO, DHT11 sensor and 16×2 I2C LCD to display temperature and humidity readings.

## Project report

[Read the reformatted project report](Project_Report.pdf)

## Hardware and tools

- Arduino UNO, DHT11, 16×2 I2C LCD, breadboard and wires
- Arduino IDE and Proteus
- Arduino libraries: SimpleDHT and LiquidCrystal_I2C (compatible version supporting `lcd.begin()`)

## Wiring

| Component | Arduino connection |
|---|---|
| DHT11 data | D2 |
| LCD SDA | A4 |
| LCD SCL | A5 |
| VCC and GND | Suitable supply and common ground |

## Run

Open `TemperatureHumidity/TemperatureHumidity.ino` in Arduino IDE, install the required libraries, select Arduino UNO and the correct port, then upload. Open the serial monitor at 9600 baud. The LCD address in the recovered sketch is `0x27`.

## Project preview

![Physical setup](images/powered-setup.jpeg)

![Proteus simulation](images/proteus-simulation.png)

## Notes

The sketch was extracted from the report and its missing closing brace restored. It has not been compiled or hardware-tested. It outputs serial readings; text-file logging requires a separate capture mechanism. Original Proteus project files are not available. Student IDs were omitted for public sharing. No license has been assigned; confirm permission from co-authors and rights holders before publishing.

## Contributors

Rezwan-ul-Alam, Md. Safayat Jabber, Sakib Khan.
