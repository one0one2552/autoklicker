#include "bluetooth_mouse.h"

BluetoothMouse::BluetoothMouse() : cps(0), bleMouse("AutoKlicker", "ESP32", 100) {}

void BluetoothMouse::connect() {
    bleMouse.begin();
}

void BluetoothMouse::sendClick() {
    if (cps > 0 && bleMouse.isConnected()) {
        bleMouse.click(MOUSE_LEFT);
    }
}

void BluetoothMouse::setClicksPerSecond(int clicks) {
    if (clicks >= 0 && clicks <= 300) {
        this->cps = clicks;
    }
}

int BluetoothMouse::getClicksPerSecond() const {
    return cps;
}

bool BluetoothMouse::isConnected() {
    return bleMouse.isConnected();
}