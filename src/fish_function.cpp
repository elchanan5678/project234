#include <Arduino.h>
#include "config.h"
#include "globals.h"
#include "fish_function.h"


void fish_setup() {
  Serial.begin(9600);
  randomSeed(analogRead(A0));

  pinMode(blucPin,OUTPUT);
  pinMode(greencPin,OUTPUT);
  pinMode(yellowcPin,OUTPUT);
  pinMode(redcPin,OUTPUT);

  int over = 0;
  dagsetup();
  while (over == 0) {
    over = dagloop();
  }  
}



int noten_efsharut(){
  randomSeed(analogRead(A0));
  int ran = random(2);
  randomSeed(analogRead(A0));

  if (ran == 0){
    lcd.setCursor(0, 0);
    lcd.print("       #");
    
  }

  if (ran == 1){
    lcd.setCursor(0, 0);
    lcd.print("       @");
    
  }
  return ran;
}
 

int hamten_ad_sheylachech() {
  unsigned long zman = millis();
  while (millis() - zman < 1000) {
    if (digitalRead(redcPin) == HIGH) {
      return 1;
    }
    else if (digitalRead(blucPin) == HIGH) {
      return 2;
    }
    else if (digitalRead(greencPin) == HIGH){
      return 3;
    }
    else if (digitalRead(yellowcPin) == HIGH){
      return 4;
    }
  }
  return 0;
}


void nikudblu(int nicudblu) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Blue score: ");
  lcd.print(totalblu);

  lcd.setCursor(0, 1);
  if (nicudblu > 0) {
    lcd.print("+1 correct");
  } else if (nicudblu < 0) {
    lcd.print("-1 wrong");
  } else {
    lcd.print("No press");
  }

  delay(2000);
  lcd.clear();

}


void nikudyellow(int nicudyellow) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("yellow score: ");
  lcd.print(totalyellow);

  lcd.setCursor(0, 1);
  if (nicudyellow > 0) {
    lcd.print("+1 correct");
  } else if (nicudyellow < 0) {
    lcd.print("-1 wrong");
  } else {
    lcd.print("No press");
  }

  delay(2000);
  lcd.clear();
}

void nikudred(int nicudred) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("red score: ");
  lcd.print(totalred);


  lcd.setCursor(0, 1);
  if (nicudred > 0) {
    lcd.print("+1 correct");
  } else if (nicudred < 0) {
    lcd.print("-1 wrong");
  } else {
    lcd.print("No press");
  }

  delay(2000);
  lcd.clear();
}


void nikudgreen(int nicudgreen) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("green score: ");
  lcd.print(totalgreen);


  lcd.setCursor(0, 1);
  if (nicudgreen > 0) {
    lcd.print("+1 correct");
  } else if (nicudgreen < 0) {
    lcd.print("-1 wrong");
  } else {
    lcd.print("No press");
  }

  delay(2000);
  lcd.clear();
}

int dagloop() {
  int ran = 0;
  int x = 0;
  while (x == 0) {
    ran = noten_efsharut();
    x = hamten_ad_sheylachech();
  }
  int over = bodek_venoten_nikud(ran, x);
  return over;
  
}

void dagsetup(){
  lcd.init(); 
  lcd.backlight();   
  lcd.setCursor(0, 0); // שורה ראשונה, עמודה ראשונה
  lcd.print("hello");
  delay(2000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("If @ appears, press quickly.");
  lcd.setCursor(0, 1);
  lcd.print("press quickly.");
  delay(4000);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("If # appears, do ");
  lcd.setCursor(0, 1);
  lcd.print("not press.");
  delay(4000);
  lcd.clear();
}

int bodek_venoten_nikud(int ran, int x) {
  if (x==1) {
    if (ran == 0) {
      totalred = totalred - 1;
      nikudred(-1);
    }
    else {
      totalred = totalred + 1;
      nikudred(1);
    }
  }
  if (x==2) {
    if (ran == 0) {
      totalblu = totalblu - 1;
      nikudblu(-1);
    }
    else {
      totalblu = totalblu + 1;
      nikudblu(1);
    }
  }
  if (x==4) {
    if (ran == 0) {
      totalyellow = totalyellow - 1;
      nikudyellow(-1);
    }
    else {
      totalyellow = totalyellow + 1;
      nikudyellow(1);
    }
  }
  if (x==3) {
    if (ran == 0) {
      totalgreen = totalgreen - 1;
      nikudgreen(-1);
    }
    else {
      totalgreen = totalgreen + 1;
      nikudgreen(1);
    }
  }
  if (totalgreen == 5 || totalblu == 5 || totalyellow == 5|| totalred == 5){
    lcd.print("game over");
    delay(1000);
    lcd.clear();
    if (totalgreen == 5){
      lcd.print("green winner");
      return 3;
      delay(1000);
      lcd.clear();
    }
    if (totalblu == 5){
      lcd.print("blu winner");
      return 2;
      delay(1000);
      lcd.clear();
    }
    if (totalyellow == 5){
      lcd.print("yellow winner");
      return 4;
      delay(1000);
      lcd.clear();
    }
    if (totalred == 5){
      lcd.print("red winner");
      return 1;
      delay(1000);
      lcd.clear();
    }
   
  }
  return 0;
}

