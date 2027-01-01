#include <Arduino.h>
#define button 15

uint8_t i = 0, ledCount = 0, buttonCount = 0;
bool buttonState = HIGH;
bool lastButtonReading = HIGH;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 50;
bool led0Flashing = false;
unsigned long led0FlashStart = 0;
const unsigned long led0FlashDuration = 150;

struct lights{
  uint8_t ledPin;
  boolean ledState;
};

const lights led[] = {
  {25, 0},
  {26, 0},
  {27, 0}
};

void setup() {
  Serial.begin(115200);

  pinMode(button, INPUT);

  ledCount = sizeof(led)/sizeof(led[0].ledPin);

  for(i = 0; i < ledCount; i++){
    pinMode(led[i].ledPin, OUTPUT);
  }
  for(i = 0; i < ledCount; i++){
    digitalWrite(led[i].ledPin, 0);
  }
  i = 0;
}

void loop() {
  bool reading = digitalRead(button);

  if(reading != lastButtonReading){
    lastDebounceTime = millis();
    lastButtonReading = reading;
  }

  if(millis() - lastDebounceTime >= debounceDelay){
    if(reading != buttonState){
      buttonState = reading;
      if(buttonState == LOW){
        led0Flashing = true;
        led0FlashStart = millis();
        buttonCount++;
      }
    }
  }

  if(led0Flashing && millis() - led0FlashStart >= led0FlashDuration){
    led0Flashing = false;
  }
  digitalWrite(led[0].ledPin, led0Flashing ? HIGH : LOW);

  switch(buttonCount){
    case 1:
      digitalWrite(led[1].ledPin, HIGH);
      digitalWrite(led[2].ledPin, LOW);
      break;
    case 2:
      digitalWrite(led[1].ledPin, LOW);
      digitalWrite(led[2].ledPin, HIGH);
      break;
    case 3:
      digitalWrite(led[1].ledPin, LOW);
      digitalWrite(led[2].ledPin, LOW);
      buttonCount = 0;
      break;
  }
}
