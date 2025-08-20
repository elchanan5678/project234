#include <Arduino.h>
#include "globals.h"
#include "config.h"
#include "sps_function.h"



int y = 0;
int x = 0;

void sps() {
  spssetup();
  spsloop();

}

void spssetup() {
  randomSeed(analogRead(A0));
  Serial.begin(9600);
  pinMode(redcPin,INPUT);
  pinMode(blucPin,INPUT);
  pinMode(yellowcPin,INPUT);
  lcd.init();         // אתחול המסך (חשוב!)
  lcd.backlight();    // הדלקת תאורה אחורית
  lcd.setCursor(0, 0); // שורה ראשונה, עמודה ראשונה
  lcd.print("hello");
  delay(2000);

}

void spsloop() 
{
  for (int i = 0; i < 3; i++) {
    hatchala();
    hamten_ad_sheylachech_2();
    y = sama_mispar_al_pi_caftor();
    x = sama_mispar_al_pi_machshev();
    wld(x,y);
  }
}

void hamten_ad_sheylachech_2(){
  while (digitalRead(redcPin) == LOW && digitalRead(blucPin) == LOW && digitalRead(yellowcPin) == LOW && digitalRead(greencPin) == LOW) {
    delay(10);
  }
}
void wld(int puni, int ariel){
  y1(puni, ariel);
  y2(puni, ariel);
  y3(puni, ariel);
}
void y1(int puni,int ariel){

  if (ariel == 1 && puni == 0){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("loser");
    delay(2000);
  }
  if (ariel == 1 && puni == 1){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Winner");
    delay(2000);
  }
  if (ariel == 1 && puni == 2){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("draw");
    delay(2000);
  }
}
void y2(int puni,int ariel) {
  if (ariel == 2 && puni == 0){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Winner");
    delay(2000);
  }
  if (ariel == 2 && puni == 1){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("draw");
    delay(2000);
  }
  if (ariel == 2 && puni == 2){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("loser");
    delay(2000);
  }
}
void y3(int puni,int ariel){
  if (y == 3 && x == 0){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("draw");
    delay(2000);
  }
  if (ariel == 3 && puni == 1){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("loser");
    delay(2000);
  }
  if (ariel == 3 && puni == 2){
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Winner");
    delay(2000);
  }
}
int sama_mispar_al_pi_caftor(){

  if (digitalRead(blucPin) == HIGH) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("nyar");
      int ariel = 1;
      return ariel;
    }
  if (digitalRead(redcPin) == HIGH) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("even");
    int ariel = 2;
    return ariel;
  }
  if (digitalRead(yellowcPin) == HIGH) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("misparaym");
     int ariel = 3;
    return ariel;
  }
}

int sama_mispar_al_pi_machshev(){

  randomSeed(analogRead(A0));
  int puni = random(3);
  randomSeed(analogRead(A0));
  if (puni == 0){
    lcd.setCursor(7, 0);
    lcd.print("misparaym");
    delay(2000);
    return puni;
  }
  if (puni == 1){
    lcd.setCursor(12, 0);
    lcd.print("even");
    delay(2000);
    return puni;
  }
  if (puni == 2){
    lcd.setCursor(12, 0);
    lcd.print("nyar");
    delay(2000);
    return puni;
  }
}


void hatchala() {
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("   even ");
  lcd.setCursor(8, 0);
  lcd.print("nyar ");
  lcd.setCursor(3, 1);
  lcd.print("misparaym ");
  
}





