#include "flag.h"
#include "utils.h"

void setup() {
    Serial.begin(115200);
    decrypt();
}

uint32_t xorshift32(uint32_t x) {
    /* Algorithm "xor" from p. 4 of Marsaglia, "Xorshift RNGs" */
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    return x;
}

void loop() {
    srandom(analogRead(flag[42] % 5));
    uint32_t state = random();
    uint8_t key[sizeof(flag) - 1];

    for(int i = 0; i < sizeof(key); i++) {
        for(int j = 0; j < 8; j++) {
            key[i] <<= 1;
            state = xorshift32(state);
            key[i] |= state & 1;
        }
    }

    uint8_t cipher[sizeof(key)];
    for(int i = 0; i < sizeof(key) - 1; i++) {
        cipher[i] = flag[i] ^= key[i];
    }
    print_buf_hex(cipher, sizeof(cipher));
}
