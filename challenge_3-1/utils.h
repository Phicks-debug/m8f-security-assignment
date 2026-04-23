void print_buf_hex(char *str, uint8_t len) {
  for(int i = 0; i < len; i++) {
    char c = str[i];
    Serial.print((c >> 4) & 0x0F, HEX);
    Serial.print((c >> 0) & 0x0F, HEX);
  }
  Serial.print('\n');
}
