# ESP32-C3 SuperMini OLED Display Demo

An advanced animation demo for the ESP32-C3 SuperMini development board with 0.42 inch OLED display.

## Overview

This project showcases an impressive animation on the small 72x40 pixel OLED display of the ESP32-C3 SuperMini board. The animation consists of three phases:

1. **Border Animation**: A square moves along the edges of the screen
2. **Diagonal Animation**: When the square hits a corner, it shoots diagonally across the screen
3. **Static Noise**: After the diagonal movement, TV static is displayed for 5 seconds

The cycle repeats seamlessly, with the border animation resuming from where it left off.

## Hardware Specifications

### ESP32-C3 SuperMini Development Board (AliExpress)
- **Microcontroller**: ESP32-C3 (RISC-V single-core 32-bit processor)
- **WiFi**: 802.11 b/g/n (2.4 GHz)
- **Bluetooth**: Bluetooth 5 (LE)
- **Display**: 0.42 inch OLED module (72x40 pixels)
- **Display Driver**: SSD1306 compatible
- **Antenna**: Ceramic antenna
- **Dimensions**: Very compact form factor
- **Power**: 3.3V/5V via USB-C
- **I/O Pins**: Limited number of GPIO pins due to compact size

### Pin Configuration
```
OLED Display Connections:
- SCL (Clock): GPIO 6
- SDA (Data):  GPIO 5
- VCC: 3.3V
- GND: Ground
```

## Required Libraries

Install the following library via the Arduino IDE Library Manager:

```
U8g2 by oliver
```

### Library Installation
1. Open Arduino IDE
2. Go to **Sketch** → **Include Library** → **Manage Libraries**
3. Search for "U8g2"
4. Install "U8g2 by oliver"

## Code Structure

### State Machine
The program uses a state machine with three states:
- `STATE_BORDER_ANIM`: Square moves along edges
- `STATE_DIAGONAL_ANIM`: Diagonal movement
- `STATE_STATIC_NOISE`: TV static effect

### Important Functions
- `handleBorderAnimation()`: Manages the border animation
- `handleDiagonalAnimation()`: Manages the diagonal movement
- `handleStaticNoise()`: Generates TV static pattern

### Display Configuration
```cpp
U8G2_SSD1306_72X40_ER_F_SW_I2C u8g2(U8G2_R0, OLED_SCL, OLED_SDA, U8X8_PIN_NONE);
```

## Installation & Usage

### 1. Hardware Preparation
- Connect the ESP32-C3 SuperMini via USB-C
- Verify that the OLED display is properly connected (usually already integrated)

### 2. Software Preparation
1. Install Arduino IDE (version 2.0+ recommended)
2. Add ESP32 board support:
   - Go to **File** → **Preferences**
   - Add to "Additional Board Manager URLs": 
     ```
     https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
     ```
3. Install ESP32 boards via Board Manager
4. Select "ESP32C3 Dev Module" as board

### 3. Upload Code
1. Open `esp32c3_display_recatngle_moving_box.ino`
2. Select the correct COM port
3. Upload the code to the board

## Troubleshooting

### Display remains black
- Check if `u8g2.setContrast(255)` is added in setup()
- Verify pin connections (SCL=6, SDA=5)
- Check if the correct display constructor is being used

### Upload issues
- Hold the BOOT button during upload (if present)
- Check if the correct board is selected
- Try a different USB cable

### Performance issues
- Animation is optimized for 72x40 resolution
- TV static can be processor-intensive at higher resolutions

## Technical Details

### Display Specifications
- **Resolution**: 72x40 pixels
- **Color**: Monochrome (white on black)
- **Interface**: I2C
- **Driver**: SSD1306 compatible
- **Refresh Rate**: ~30-60 FPS depending on complexity

### Memory Usage
- **SRAM**: Minimal due to full buffer mode usage
- **Flash**: ~30KB for program + U8g2 library

## Extension Possibilities

- Add different animation patterns
- Sensor input for interactivity
- WiFi connectivity for remote control
- Different display modes and menus

## License

Open source project - free to use and modify.

## Credits

Designed for the ESP32-C3 SuperMini development board as sold on AliExpress.