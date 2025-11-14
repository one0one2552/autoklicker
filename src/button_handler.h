#ifndef BUTTON_HANDLER_H
#define BUTTON_HANDLER_H

class ButtonHandler {
private:
    int clicksPerSecond;
    int buttonPin;
    int lastButtonState;
    int buttonState;
    unsigned long lastDebounceTime;
    unsigned long debounceDelay;
    
public:
    ButtonHandler();
    void initButton(int pin);
    void checkButtonPress();
    int getClicksPerSecond() const;
};

#endif