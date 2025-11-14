# Autoklicker - Bluetooth Mouse Project

Autoklicker is a project that allows the ESP32 C3 to function as a Bluetooth mouse. It simulates left mouse clicks at a user-defined rate, with the ability to adjust the clicks per second (CPS) using a button. The current CPS is displayed on an integrated display.

## Features

- Bluetooth mouse functionality
- Adjustable clicks per second in 10 steps (0 to 300)
- Real-time display of current clicks per second
- Simple button interface for user interaction

## Project Structure

```
autoklicker
├── src
│   ├── main.cpp               # Entry point of the application
│   ├── bluetooth_mouse.cpp     # Bluetooth mouse functionality implementation
│   ├── bluetooth_mouse.h       # Bluetooth mouse class declaration
│   ├── button_handler.cpp       # Button handling logic implementation
│   ├── button_handler.h         # Button handler class declaration
│   ├── display_manager.cpp      # Display management implementation
│   ├── display_manager.h        # Display manager class declaration
│   └── config.h                # Configuration constants
├── include
│   └── README                  # Information about the include directory
├── lib
│   └── README                  # Information about the lib directory
├── test
│   └── README                  # Information about the test directory
├── platformio.ini              # PlatformIO configuration file
└── README.md                   # Project documentation
```

## Setup Instructions

1. Clone the repository to your local machine.
2. Open the project in your preferred IDE.
3. Ensure you have the PlatformIO extension installed.
4. Connect your ESP32 C3 board to your computer.
5. Open the `platformio.ini` file and verify the board type and settings.
6. Build and upload the project to your ESP32 C3.

## Usage

- Once the project is uploaded, press the designated button to cycle through the clicks per second settings.
- The current CPS will be displayed on the screen.
- The ESP32 C3 will simulate left mouse clicks at the selected rate.

## License

This project is licensed under the MIT License. See the LICENSE file for more details.