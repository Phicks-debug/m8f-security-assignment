#include "flag.h"
#include <EEPROM.h>

void setup() {
    Serial.begin(115200);
    decrypt();
    
    bool correct = true;
    for(int i = 0; i < sizeof(flag); i++) {
        char c = EEPROM.read(i);
        if(c != flag[i]) {
            correct = false;
            break;
        }
    }

    if(!correct) {
        Serial.println("Writing EEPROM");
        for(int i = 0; i < sizeof(flag); i++) EEPROM.write(i, flag[i]);
    }

    Serial.println("EEPROM is now correct");
}

void loop() {}
