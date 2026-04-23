#include "flag.h"

volatile uint32_t global_thingy = 0x00000000;

void setup() {
    Serial.begin(115200);
    decrypt();

    if(global_thingy == 0x12345678) {
        Serial.print("The flag is: ");
        Serial.print(flag);
        Serial.print('\n');
    } else {
        Serial.println("Sorry, try again");
    }

    while(1);
}

void loop() {}
