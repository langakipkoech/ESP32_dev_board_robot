#include <Arduino.h>
#include "network_manager.h"

void setup() {

    Serial.begin(115200);

    if (connectToWiFi()) {
        Serial.println("Connected to WiFi");
    } else {
        Serial.println("Failed to connect to WiFi");
    }
}

void loop() {

    if (isWifiConnected()) {
        Serial.println("WiFi is still connected");
        Serial.print("IP Address: ");
        
    } else {
        Serial.println("WiFi is disconnected");
    }

    delay(5000);
}