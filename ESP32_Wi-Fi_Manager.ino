#include <WiFi.h>
#include <WiFiManager.h>

const char* AP_NAME = "BCA188-ESP32-Martin_19";

const int BOOT_BUTTON = 0;
const unsigned long RESET_HOLD_TIME = 3000;

WiFiManager wm;

unsigned long buttonPressStart = 0;
bool resetTriggered = false;

void setup() {
  Serial.begin(115200);
  delay(1000);

  pinMode(BOOT_BUTTON, INPUT_PULLUP);

  Serial.println();
  Serial.println("ESP32 Wi-Fi Manager");
  Serial.println("Hold BOOT for 3 seconds to reset Wi-Fi settings.");

  // Restart if the configuration portal is not completed
  // within 3 minutes.
  wm.setConfigPortalTimeout(180);

  // Connect using saved credentials, or open the setup portal.
  bool connected = wm.autoConnect(AP_NAME);

  if (!connected) {
    Serial.println("Wi-Fi setup timed out. Restarting...");
    delay(1000);
    ESP.restart();
  }

  Serial.println("Wi-Fi connected successfully!");
  Serial.print("Network: ");
  Serial.println(WiFi.SSID());

  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
  if (digitalRead(BOOT_BUTTON) == LOW) {
    if (buttonPressStart == 0) {
      buttonPressStart = millis();
    }

    if (!resetTriggered &&
        millis() - buttonPressStart >= RESET_HOLD_TIME) {
      resetTriggered = true;

      Serial.println("Resetting saved Wi-Fi settings...");
      wm.resetSettings();

      delay(500);
      ESP.restart();
    }
  } else {
    buttonPressStart = 0;
    resetTriggered = false;
  }
}