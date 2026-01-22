#include <WiFi.h>

/* WiFi event handler */
void WiFiEvent(WiFiEvent_t event)
{
    switch (event)
    {
        case ARDUINO_EVENT_WIFI_AP_STACONNECTED:
        {
            Serial.println("Client connected to AP");
            break;
        }

        case ARDUINO_EVENT_WIFI_AP_STADISCONNECTED:
        {
            Serial.println("Client disconnected from AP");
            break;
        }

        default:
            break;
    }
}

void setup()  /* Initialize AP mode and event handler */
{
    Serial.begin(115200);

    WiFi.onEvent(WiFiEvent);   // Register WiFi event callback

    WiFi.softAP("ESP32_AP", "12345678");  // Start AP mode

    Serial.println("ESP32 AP started");
}

void loop()  /* No polling needed */
{
    // Your main logic here
}
