// ESP32-C3 OLED Animation Demo
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
}

void loop() {
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0,0);
  display.println("Moving Box Animation");

  for (int x = 0; x < SCREEN_WIDTH; x += 2) {
    display.fillRect(x, 10, 20, 20, SSD1306_WHITE);
    display.display();
    delay(50);
    display.fillRect(x, 10, 20, 20, SSD1306_BLACK);
  }
}