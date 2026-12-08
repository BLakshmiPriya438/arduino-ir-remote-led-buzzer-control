#include <IRremote.hpp>
#include<Servo.h>
Servo myservo;
const int rcvPin = 8;      // IR receiver pin
const int ledPin = 11;     // LED pin
bool ledstate=false;
bool buzzer=false;
void setup()
{
  Serial.begin(9600);
	myservo.attach(7);
  IrReceiver.begin(rcvPin, ENABLE_LED_FEEDBACK); // start receiver
 pinMode(12, OUTPUT);
  pinMode(ledPin, OUTPUT);
}

void loop()
{
  if (IrReceiver.decode())
  {
    unsigned long value = IrReceiver.decodedIRData.decodedRawData;

    Serial.println(value);   // print button code

    switch(value)
    {
      case 4010852096: 
      ledstate=!ledstate;// Button 1 → LED ON
        Serial.println("LED TOGGLE");
        digitalWrite(ledPin,ledstate);
        break;

      case 3994140416:  
      buzzer=!buzzer;// Button 2 → BUZZER
        Serial.println("LED TOGGLE");
        digitalWrite(12,buzzer);
        break;
    }
    IrReceiver.resume(); // ready for next signal
  }
}
 