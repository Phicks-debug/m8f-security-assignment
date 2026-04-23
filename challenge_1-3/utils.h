void print_32(uint32_t val) {
  Serial.print((val >> 28) & 0x0F, HEX);
  Serial.print((val >> 24) & 0x0F, HEX);
  Serial.print((val >> 20) & 0x0F, HEX);
  Serial.print((val >> 16) & 0x0F, HEX);
  Serial.print((val >> 12) & 0x0F, HEX);
  Serial.print((val >> 8) & 0x0F, HEX);
  Serial.print((val >> 4) & 0x0F, HEX);
  Serial.print((val >> 0) & 0x0F, HEX);
  Serial.print('\n');
}

void read_line(char *buf, uint8_t size) {
  int i = 0;
  while (i < size) {
    while (!Serial.available());
    char c = Serial.read();
    buf[i++] = c;
    if (c == '\n') break;
  }
  buf[i - 1] = 0;
}

void print_buf_hex(char *str, uint8_t len) {
  for(int i = 0; i < len; i++) {
    char c = str[i];
    Serial.print((c >> 4) & 0x0F, HEX);
    Serial.print((c >> 0) & 0x0F, HEX);
  }
  Serial.print('\n');
}
