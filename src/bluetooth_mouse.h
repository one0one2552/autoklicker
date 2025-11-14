#ifndef BLUETOOTH_MOUSE_H
#define BLUETOOTH_MOUSE_H

#include <BleMouse.h>

class BluetoothMouse {
private:
    int cps;
    BleMouse bleMouse;
    
public:
    BluetoothMouse();
    void connect();
    void sendClick();
    void setClicksPerSecond(int cps);
    int getClicksPerSecond() const;
    bool isConnected();
};

#endif