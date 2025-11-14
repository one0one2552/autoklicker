#include "display_manager.h"
#include <Wire.h>

#define OLED_SDA 5
#define OLED_SCL 6

DisplayManager::DisplayManager() : display(128, 64, &Wire, -1) {}

void DisplayManager::initDisplay() {
    // ESP32-C3 I2C Pins explizit setzen
    Wire.begin(OLED_SDA, OLED_SCL);
    
    if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
        Serial.println(F("SSD1306 allocation failed"));
        for(;;); // Endlosschleife bei Fehler
    }
    
    Serial.println(F("Display initialisiert"));
    display.clearDisplay();
    display.setTextSize(2);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(0, 0);
    display.println("AutoKlicker");
    display.display();
}

void DisplayManager::updateDisplay(int cps, bool connected) {
    display.clearDisplay();
    display.setTextSize(2);
    display.setCursor(0, 0);
    display.println("AutoKlick");
    
    display.setTextSize(3);
    display.setCursor(0, 20);
    display.print(cps);
    display.println(" CPS");
    
    display.setTextSize(1);
    display.setCursor(0, 50);
    display.print(connected ? "BT: OK" : "BT: Warte...");
    
    display.display();
}