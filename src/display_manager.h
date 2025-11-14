#ifndef DISPLAY_MANAGER_H
#define DISPLAY_MANAGER_H

#include <Adafruit_SSD1306.h>

class DisplayManager {
private:
    Adafruit_SSD1306 display;
    
public:
    DisplayManager();
    void initDisplay();
    void updateDisplay(int cps, bool connected);
};

#endif