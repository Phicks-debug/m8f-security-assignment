#include "flag.h"
#include "utils.h"

enum RESULTS {
    EQUAL = 0,
    WRONG_CHAR = 1,
    WRONG_LENGTH = 2
};

void setup() {
    Serial.begin(115200);
    decrypt();
}

RESULTS string_compare(char *a, char *b) {
    while(1) {
        if(*a == NULL && *b == NULL) {
            return EQUAL;
        } else if (*a == NULL || *b == NULL) {
            return WRONG_LENGTH;
        } else if (*a != *b) {
            return WRONG_CHAR;
        } else {
            a++;
            b++;
        }
    }
}

void loop() {
    Serial.println("Please enter password: ");

    char input[100];
    read_line(input, sizeof(input));
    
    switch(string_compare(flag, input)) {
        case EQUAL:
            Serial.println("Correct! No need for me to print the flag... right?");
            break;
        case WRONG_CHAR:
            Serial.println("Wrong! One or more characters didn't match.");
            break;
        case WRONG_LENGTH:
            Serial.println("Wrong! That's not the right length for the flag.");
            break;
    }
}
