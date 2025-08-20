#include <Arduino.h>
#include "config.h"
#include "globals.h"
#include "servo_function1.h"
#include "sps_function.h"


void servo1setup() {
  myServo.attach(servoPin);
  myServo.write(servo1);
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
  lcd.print("lechicha");
  delay(2000);
  lcd.clear();

}

void servo1loop() {
  hamten_ad_sheylachech_2();
  if (digitalRead(redcPin) == HIGH ){
    Serial.println("red");
    servo1 = servo1 - 5;
    myServo.write(servo1);
  }
  if (digitalRead(blucPin) == HIGH ){
    Serial.println("blu");
    servo1 = servo1 - 5;
    myServo.write(servo1);
  }
  if (digitalRead(greencPin) == HIGH ){
    Serial.println("green");
    servo1 = servo1 + 5;
    myServo.write(servo1);
  }
  
  if (digitalRead(yellowcPin) == HIGH ){
    Serial.println("yellow");
    servo1 = servo1 + 5;
    myServo.write(servo1);
  }
  delay(300);


  if (servo1 == 180){
    lcd.setCursor(0, 0);
    lcd.print("Right win");
    delay(2000);
  }
  if (servo1 == 0){
    lcd.setCursor(0, 0);
    lcd.print("left win");
    delay(2000);
  }
}
