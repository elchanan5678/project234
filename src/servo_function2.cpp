#include <Arduino.h>
#include "config.h"
#include "globals.h"
#include "servo_function2.h"
#include "sps_function.h"
  
  
void servo2setup() {
  myServo.attach(servoPin);
  Serial.begin(9600);
  pinMode(redcPin,INPUT);
  pinMode(blucPin,INPUT);
  pinMode(yellowcPin,INPUT);
  lcd.init();         
  lcd.backlight();  
  lcd.setCursor(0, 0);
  lcd.print("hello");
  delay(2000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("yoter karov");
  delay(2000);
  lcd.clear();
} 
void servo2loop() {
  hamten_ad_sheylachech_2();
  if (digitalRead(redcPin) == HIGH ){
    Serial.println("red");
  }
  if (digitalRead(blucPin) == HIGH ){
    Serial.println("blu");
  }
  if (digitalRead(greencPin) == HIGH ){
    Serial.println("green");
  }
  if (digitalRead(yellowcPin) == HIGH ){
    Serial.println("yellow");
  }
}