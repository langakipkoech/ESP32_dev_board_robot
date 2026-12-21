#include <Arduino.h>
#include <WiFi.h>

#include "network_manager.h"
#include "config.h"
#include "secrets.h"

//Establish WiFi connection
bool connectToWiFi() {

    WiFi.mode(WIFI_STA);
    WiFi.begin(SSID, PASSWORD);

    uint32_t startAttemptTime = millis();

    while (WiFi.status() != WL_CONNECTED &&
           (millis() - startAttemptTime) < WIFI_CONNECT_TIMEOUT) {

        delay(WIFI_RETRY_INTERVAL);
    }

    if (WiFi.status() == WL_CONNECTED) {
        Serial.print("Connected with IP: ");
        Serial.println(WiFi.localIP());
    }

    return WiFi.status() == WL_CONNECTED;
    
}

//Check WiFi connection status
bool isWifiConnected() {

    return WiFi.status() == WL_CONNECTED;
}

//Disconnect from WiFi
void disconnectFromWiFi() {

    WiFi.disconnect();
}