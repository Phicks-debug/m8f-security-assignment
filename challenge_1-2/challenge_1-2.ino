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

void print_string_hex(char *str) {
  while (*str != 0) {
    char c = *(str++);
    Serial.print((c >> 0) & 0x0F, HEX);
    Serial.print((c >> 4) & 0x0F, HEX);
  }
  Serial.println();
}

void loop() {
  char pwd[sizeof(password)];
  strcpy(pwd, password);

  char input[100];
  Serial.println("Enter password: ");
  read_line(input);

  if (strcmp(pwd, input) == 0) {
    Serial.print("Correct password! The flag is: ");
    Serial.print(flag);
    Serial.print('\n');
  } else {
    Serial.println("Incorrect password");
  }
}
