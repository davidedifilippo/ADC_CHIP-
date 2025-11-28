#include <SPI.h>
#define controlloChipSelect 10

int primoByte = 0;
int secondoByte = 0;
int valoreNumerico = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(controlloChipSelect, OUTPUT);
  
  Serial.begin(9600);
  delay(100);
  
  SPI.begin();
  delay(100);

  //controllare su datasheet
  digitalWrite(controlloChipSelect, LOW);
  delay(100);
  digitalWrite(controlloChipSelect, HIGH);

}

void loop() {
  // put your main code here, to run repeatedly:


  digitalWrite(controlloChipSelect, LOW);

  primoByte = SPI.transfer(0);
  secondoByte = SPI.transfer(0);

  digitalWrite(controlloChipSelect, HIGH);

  SPI.endTransaction();

  valoreNumerico = primoByte <<8 | secondoByte;

  valoreNumerico =  valoreNumerico >>3;

   valoreNumerico =  valoreNumerico & 1023;

   Serial.println( valoreNumerico);
   delay(500);

}
