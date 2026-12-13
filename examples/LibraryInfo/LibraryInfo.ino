// Compile the public headers inserted by Arduino IDE. No radio is required.
#include <NiusZigbee.h>
#include <ArduinoNRF_Zigbee.h>

void setup() {
  Serial.begin(115200);
}

void loop() {
  Serial.println(ARDUINONRF_ZIGBEE_VERSION);
  delay(2000);
}
