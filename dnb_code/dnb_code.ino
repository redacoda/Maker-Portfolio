#include <RTClib.h>
#include <LiquidCrystal_I2C.h>
#include <Wire.h>


int humidity = 0;
float varlum = 0.0;

RTC_DS3231 rtc;
DateTime startTime;

// const int  en = 2, rw = 1, rs = 0, d4 = 4, d5 = 5, d6 = 6, d7 = 7, bl = 3;
LiquidCrystal_I2C lcd(0x27, 16, 02);

void setup()
{
  pinMode(A0, INPUT);
  pinMode(A1, INPUT);
  pinMode(A2, INPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(3, OUTPUT);
  digitalWrite(3, HIGH);


  Serial.begin(9600);
  rtc.begin();
  rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));

  lcd.init();                    
  lcd.init();
  lcd.backlight();
  lcd.setCursor(3,0);
  lcd.print("Bienvenue!");
  delay(2000);
  lcd.clear();

}


void loop(){

  float voltage = analogRead(A0) * (5.0 / 1023.0);
  float temperatureFareinheit = (voltage) * 100.0;
  float tempf = (temperatureFareinheit - 32) / 1.8; 
  humidity = analogRead(A1);
  float lumiereValue = analogRead(A2);

  DateTime now = rtc.now(); // Time - fonctionnel

  Serial.print(humidity);

  if(lumiereValue > 840){ // retour à 0 fonctionnel
    varlum = 0;
  }

  if (now.hour() >= 7 && now.hour() < 18) { // plage horaire fonctionnel

    if(humidity > 735){ // Humidité - fonctionnel
        digitalWrite(3, LOW);
        delay(9200);
        digitalWrite(3, HIGH);
        delay(2000);
      }

      if(lumiereValue < 840){ // Lumière - fonctionnel
        varlum += 0.01;
      }

// Boucle en même temps

    if(varlum >= 1250 &&  tempf <= 8){

      digitalWrite(6, HIGH);
      lcd.setCursor(0, 0);
      lcd.print("Manque          ");
      lcd.setCursor(0, 1);
      lcd.print("    d'eclairage");
      digitalWrite(7, LOW);
      delay(1500); 
      digitalWrite(7, HIGH);
      lcd.setCursor(0, 1);
      lcd.print("         basse  ");
      lcd.setCursor(0, 0);
      lcd.print("Temperature     ");
      digitalWrite(6, LOW);
      delay(1500); 
    } 

// Boucle séparée

    if (tempf <= 8) { // Température - fonctionnel
      digitalWrite(7, HIGH);
      lcd.setCursor(0, 0);
      lcd.print("Temperature     ");
      lcd.setCursor(0, 1);
      lcd.print("         basse  ");
      digitalWrite(6, LOW);

    }

    if(varlum >= 1250){
      digitalWrite(6, HIGH);
      lcd.setCursor(0, 0);
      lcd.print("Manque          ");
      lcd.setCursor(0, 1);
      lcd.print("    d'eclairage");
      digitalWrite(7, LOW);
      delay(2000);
    }

    if(varlum < 1250 &&  tempf > 8){
      digitalWrite(6, LOW);
      digitalWrite(7, LOW);
      lcd.setCursor(0, 0);
      lcd.print("                ");
      lcd.setCursor(0, 1);
      lcd.print("                ");
    }
    
  }




  if (now.hour() < 7 || now.hour() >= 18) { // plage horaire fonctionnel
      digitalWrite(6, LOW);
      digitalWrite(7, LOW);
      lcd.setCursor(0, 0);
      lcd.print("    A demain!   ");
      lcd.setCursor(0, 1);
      lcd.print("  Il est ");
      lcd.setCursor(9, 1);
      lcd.print(now.hour());
      lcd.setCursor(11, 1);
      lcd.print("h");
      lcd.setCursor(12, 1);
      lcd.print(now.minute());
      lcd.setCursor(14, 1);
      lcd.print("  ");

  }
}

