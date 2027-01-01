#include <Arduino.h>

struct traffic{uint8_t ledPin; uint32_t timer; };

uint32_t lastChange = 0;
uint8_t i = 0, ledCount;

const traffic led[] = {
  {25, 30000}, //red
  {26, 3000}, //yellow
  {27, 30000}  //green
};

void setup() {
  Serial.begin(115200);

  ledCount = sizeof(led) / sizeof(led[0]);

  for(i = 0; i < ledCount; i++){
    pinMode(led[i].ledPin, OUTPUT);
    Serial.println("LED Pin: " + String(led[i].ledPin) + " Timer: " + String(led[i].timer/1000));
  }
  i = 0;
  digitalWrite(led[i].ledPin, 1);
  lastChange = millis();
}

void loop() {
  // Serial.println("Time on: " + String((millis() - lastChange)/1000) + 1);
  Serial.println("Time remain: " + String((led[i].timer - (millis() - lastChange) + 999)/1000));
  if(millis() - lastChange >= led[i].timer){
    digitalWrite(led[i].ledPin, 0);
    i = (i+1)%3;
    digitalWrite(led[i].ledPin, 1);
    lastChange = millis();
  }
}

