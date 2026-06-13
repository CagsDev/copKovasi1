#include <HCSR04.h>
#include <Servo.h>
Servo aci;
HCSR04 hc(12, 13); //trig, echo
//const int ledPin=10;

void setup()
{
  Serial.begin(9600);
  aci.attach(11); 
 // pinMode (ledPin, OUTPUT);
}

void loop()
{
  int mesafe = hc.dist();
  Serial.println("mesafe: ");
  Serial.print(mesafe);
  Serial.println(" cm");

  if (mesafe <= 10) {
    aci.write(100);
    //digitalWrite(ledPin, HIGH);
    delay(4000);
    aci.write(15);
    //digitalWrite(ledPin, LOW);

  }
}
