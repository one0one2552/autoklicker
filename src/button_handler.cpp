#include "button_handler.h"
#include <Arduino.h>

ButtonHandler::ButtonHandler() : clicksPerSecond(0), buttonPin(0), 
                                 lastButtonState(LOW), buttonState(LOW),
                                 lastDebounceTime(0), debounceDelay(50) {}

void ButtonHandler::initButton(int pin) {
    buttonPin = pin;
    pinMode(buttonPin, INPUT_PULLUP);
}

void ButtonHandler::checkButtonPress() {
    int reading = digitalRead(buttonPin);
    
    if (reading != lastButtonState) {
        lastDebounceTime = millis();
    }
    
    if ((millis() - lastDebounceTime) > debounceDelay) {
        if (reading != buttonState) {
            buttonState = reading;
            if (buttonState == LOW) {
                clicksPerSecond = (clicksPerSecond + 150) % 750;
            }
        }
    }
    
    lastButtonState = reading;
}

int ButtonHandler::getClicksPerSecond() const {
    return clicksPerSecond;
}