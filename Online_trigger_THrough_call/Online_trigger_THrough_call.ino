#include <Arduino.h>

#define RXD2 16
#define TXD2 17
#define LED_PIN 26

String number1 = "+919456733311";
String number2 = "+917599030085";

String buffer = "";

void setup() {
  Serial.begin(115200);
  Serial2.begin(115200, SERIAL_8N1, RXD2, TXD2);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  delay(5000);

  Serial2.println("AT");
  delay(1000);
  Serial2.println("ATE0");
  delay(1000);

  Serial.println("System Ready...");
}

void loop() {

  Serial2.println("AT+CPAS");
  delay(500);

  buffer = readResponse();

  if (buffer.indexOf("+CPAS: 3") != -1) {

    Serial.println("Ringing detected");

    Serial2.println("AT+CLCC");
    delay(500);

    String callInfo = readResponse();
    Serial.println(callInfo);

    if (callInfo.indexOf(number1) != -1 ||
        callInfo.indexOf(number2) != -1) {

      Serial.println("Authorized caller!");
      digitalWrite(LED_PIN, HIGH);
    }
  }

  delay(2000);
}

String readResponse() {
  String response = "";
  unsigned long start = millis();

  while (millis() - start < 1000) {
    while (Serial2.available()) {
      response += (char)Serial2.read();
    }
  }
  return response;
}