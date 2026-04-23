#pragma GCC optimize "O0"
#include "flag.h"

void setup() {
  Serial.begin(115200);
  decrypt();
}

void read_line(char *buf) {
  int i = 0;
  while (1) {
    while (!Serial.available());
    char c = Serial.read();
    buf[i++] = c;
    if (c == '\n') break;
  }
  buf[i - 1] = 0;
}


void loop() {

  char input[100];
  volatile char canary = someRandomCanaryValue;
  char pwd[sizeof(password)];
  strcpy(pwd, password);
  
  volatile char initial_canary_value = canary;
  
  Serial.println("Enter password: ");
  read_line(input);

  if (initial_canary_value != canary) {
    Serial.println("Stack canary was overwritten. Try better hacker!");
  } else if (strcmp(pwd, input) != 0) {
    Serial.println("Incorrect password");
  } else {
    Serial.print("Correct password! The flag is: ");
    Serial.print(flag);
    Serial.print('\n');
  }
}

