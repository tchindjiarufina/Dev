/* 
Autor: Tchindjia Rufina
Programa: Teste FOR
Descrição: Demonstraçao do FOR
Data: 26/03/2026
Versão: 1.0
*/




#include <Arduino.h>
const int pinLed0= 0;
const int pinLed1= 1;
const int pinLed2= 2;
const int pinLed3= 3;
const int pinLed4= 4;
const int pinLed5= 5;
const int pinLed6= 6;
const int pinLed7= 7;
const int pinLed8= 8;
const int pinLed9= 9;


int pinLed [] = { pinLed0 ,
   pinLed1 , 
   pinLed2 , 
   pinLed3 , 
   pinLed4, 
   pinLed5 ,
    pinLed6 ,
    pinLed7, 
    pinLed8 ,
    pinLed9};

void setup(){
  Serial.begin(9600);
  
  
  
  for( int i = 0; i <= 10; i++)
  {
    pinMode(pinLed[i],OUTPUT);
   
  }

}


void loop() {
    
  for( int i = 0; i <= 10; i++)
  digitalWrite(pinLed[i], HIGH);
  delay(1000);

    for( int i = 0; i <= 10; i++)
digitalWrite(pinLed[i],LOW);
delay(1000);

  
}
