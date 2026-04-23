#include "flag.h"
#include "utils.h"

void setup() {
  Serial.begin(115200);
  decrypt();
}

struct EncryptState {
  uint32_t state;
  uint8_t count;
};

uint32_t xorshift32(uint32_t x) {
  /* Algorithm "xor" from p. 4 of Marsaglia, "Xorshift RNGs" */
  x ^= x << 13;
  x ^= x >> 17;
  x ^= x << 5;
  return x;
}

char keystream_next(struct EncryptState *state) {
  char out = (state->state >> (state->count * 8)) & 0xFF;
  state->count++;
  if (state->count > 3) {
    state->state = xorshift32(state->state);
    state->count = 0;
  }
  return out;
}

void do_encryption(const char *plain, char *cipher, uint8_t size, uint32_t key) {
  EncryptState state = {key, 1};
  for (int i = 0; i < size; i++) {
    char keystream = keystream_next(&state);
    cipher[i] = plain[i] ^ keystream;
  }
  cipher[size - 1] = 0;
}

void loop() {
  char challenge[sizeof(flag)] = {0};
  do_encryption(flag, challenge, sizeof(flag), psk);
  print_buf_hex(challenge, sizeof(challenge));
  char input[100];
  read_line(input, sizeof(input));
  if (strcmp(flag, input) == 0) {
    Serial.println("Correct!");
    while (1);
  } else {
    Serial.println("Sorry, that's wrong :(");
  }
}
