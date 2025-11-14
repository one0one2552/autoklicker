#include <Arduino.h>
#include "bluetooth_mouse.h"
#include "button_handler.h"
#include "display_manager.h"
#include "config.h"

#define BUTTON_PIN 9  // GPIO9 für den Button

BluetoothMouse mouse;
ButtonHandler buttonHandler;
DisplayManager displayManager;

unsigned long lastClickTime = 0;
unsigned long lastDisplayUpdate = 0;

void setup() {
    Serial.begin(115200);
    delay(1000);
    Serial.println("\n\n=== AutoKlicker gestartet ===");
    
    // Display zuerst initialisieren
    Serial.println("Initialisiere Display...");
    displayManager.initDisplay();
    delay(500);
    
    // Button initialisieren
    Serial.println("Initialisiere Button...");
    buttonHandler.initButton(BUTTON_PIN);
    
    // BLE Mouse starten
    Serial.println("Starte Bluetooth Mouse...");
    mouse.connect();
    Serial.println("BLE Mouse gestartet - Name: AutoKlicker");
    Serial.println("Warte auf Bluetooth Verbindung...");
    
    Serial.println("=== Initialisierung abgeschlossen ===\n");
}

void loop() {
    buttonHandler.checkButtonPress();
    
    int cps = buttonHandler.getClicksPerSecond();
    mouse.setClicksPerSecond(cps);
    
    // Display alle 200ms aktualisieren
    if (millis() - lastDisplayUpdate > 200) {
        bool connected = mouse.isConnected();
        displayManager.updateDisplay(cps, connected);
        lastDisplayUpdate = millis();
        
        // Debug-Ausgabe
        if (connected) {
            static bool wasConnected = false;
            if (!wasConnected) {
                Serial.println("✓ Bluetooth verbunden!");
                wasConnected = true;
            }
        }
    }
    
    // Mausklicks simulieren
    if (cps > 0 && mouse.isConnected()) {
        unsigned long clickInterval = 1000 / cps;
        if (millis() - lastClickTime >= clickInterval) {
            mouse.sendClick();
            lastClickTime = millis();
        }
    }
    
    delay(1);  // Kurze Pause für Stabilität
}