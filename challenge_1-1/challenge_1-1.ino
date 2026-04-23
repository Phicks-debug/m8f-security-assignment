#include "flag.h"

void setup() {
  Serial.begin(115200);
  decrypt();
}

bool validate_response(char *correct_answer,  unsigned long timeout) {
  char response[100] = {0};
  uint8_t i = 0;
  auto start_millis = millis();
  bool did_timeout = false;
  while (i < sizeof(response) && !did_timeout) {
    while (!Serial.available()) {
      if (timeout > 0 && millis() - start_millis > timeout) {
        did_timeout = true;
        break;
      }
    }
    char c = Serial.read();
    response[i++] = c;
    if (c == '\n') break;
  }
  response[i - 1] = 0;

  return strcmp(correct_answer, response) == 0;
}

void loop() {
  Serial.println("Stop!");
  Serial.println("Who would cross the Bridge of Death, must answer me these questions three, ere the other side he see.");
  if (!validate_response(answer1, 0)) goto incorrect;
  Serial.println("What is your name?");
  if (!validate_response(answer2, 5000)) goto incorrect;
  Serial.println("What is your quest?");
  if (!validate_response(answer3, 500)) goto incorrect;
  Serial.println("What is your favorite color?");
  if (!validate_response(answer4, 50)) goto incorrect;
  Serial.println("Right. Off you go.");
  Serial.print("The flag is: ");
  Serial.println(flag);
  while (1);
incorrect:
  Serial.println("Auuuuuuuugh!");
  Serial.println("\n\n");
  delay(1000);
}
