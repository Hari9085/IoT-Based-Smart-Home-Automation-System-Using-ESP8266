  //#define ENABLE_DEBUG

  #ifdef ENABLE_DEBUG
  #define DEBUG_ESP_PORT Serial
  #define NODEBUG_WEBSOCKETS
  #define NDEBUG
  #endif

  #include <Arduino.h>
  #include <ESP8266WiFi.h>
  #include "SinricPro.h"
  #include "SinricProSwitch.h"
  #include <map>

  // WiFi credentials
  #define WIFI_SSID         //"UR WIFI NAME or SSID"
  #define WIFI_PASS        //"UR WIFI PASSWORD"

  // Sinric Pro credentials
  #define APP_KEY           //"UR SINRIC PRO APP KEY"
  #define APP_SECRET        //"UR SINRIC PRO APP SECRET"

  // 2 Devices
  #define device_ID_1   //"sinric device ID 1"
  #define device_ID_2   //"sinric device ID 2"

  // Relay pins
  #define RelayPin1 5   // D1
  #define RelayPin2 4   // D2

  #define wifiLed   16   // D0
  #define BAUD_RATE 9600

  typedef struct {
    int relayPIN;
  } deviceConfig_t;

  // Only relay mapping (no switches)
  std::map<String, deviceConfig_t> devices = {
    {device_ID_1, {RelayPin1}},
    {device_ID_2, {RelayPin2}}
  };

  // Setup relays
  void setupRelays() {
    for (auto &device : devices) {
      pinMode(device.second.relayPIN, OUTPUT);
      digitalWrite(device.second.relayPIN, HIGH); // OFF initially (active LOW)
    }
  }

  // Alexa / App control
  bool onPowerState(String deviceId, bool &state) {
    int relayPIN = devices[deviceId].relayPIN;
    digitalWrite(relayPIN, !state); // Active LOW relay
    return true;
  }

  // WiFi
  void setupWiFi() {
    WiFi.begin(WIFI_SSID, WIFI_PASS);
    while (WiFi.status() != WL_CONNECTED) {
      delay(500);
    }
    digitalWrite(wifiLed, LOW);
  }

  // Sinric Pro setup
  void setupSinricPro() {
    for (auto &device : devices) {
      SinricProSwitch &mySwitch = SinricPro[device.first];
      mySwitch.onPowerState(onPowerState);
    }

    SinricPro.begin(APP_KEY, APP_SECRET);
    SinricPro.restoreDeviceStates(true);
  }

  // Setup
  void setup() {
    Serial.begin(BAUD_RATE);

    pinMode(wifiLed, OUTPUT);
    digitalWrite(wifiLed, HIGH);

    setupRelays();
    setupWiFi();
    setupSinricPro();
  }

  // Loop
  void loop() {
    SinricPro.handle();
  }
