# Lab 1
Jetse Verschuren; Luc Haaijer

In this (optional/ungraded) lab, you will go through some basic challenges. Ensure that you have followed the [setup](../setup.md).

These challenges are designed to be introductory, but still quite tough. You may have to read some third party resources online. While you can probably ChatGPT your way around some of them, we highly suggest you read the documentation, and try to remember what you've seen in the Computer systems module (5). You're here to learn!

All flags are in the format `M8F{...}`. All serial communication will be done at 115200 [baud](https://en.wikipedia.org/wiki/Baud).

## Challenge 1-1

### Setup

Flash the challenge file onto your arduino.

Ex: `avrdude.exe -c arduino -P COM1 -b 115200 -p atmega328p -D -U flash:w:challenge_1-1.hex`

### Challenge

While exploring the wonderful world of embedded security, you encounter a devious [bridge-keeper](https://www.youtube.com/watch?v=VvSO5KEnaVE). Not only do you have to answer his questions down to the exact punctuation, you have decreasingly little time to give the correct answer.
Once you give the correct answers at a fast enough pace, you will be rewarded with the first flag.

Hint: Where does the compiler store the strings that are compared against, and could you [extract those answers](https://hexed.it)?

Hint: You can use the Arduino IDE to view the serial monitor yourself. Make sure the monitor is closed when you are uploading the hex file or running your own code that needs to interact over serial.

## Challenge 1-2

### Setup

Flash the challenge file onto your arduino.

Ex: `avrdude.exe -c arduino -P COM1 -b 115200 -p atmega328p -D -U flash:w:challenge_1-2.hex`

### Challenge

A device found it's way into your hands that you would really like to get into. Unfortunately, it has a password. Can you get in?

Connect the Serial monitor to see the password prompt.

Hint: Do you remember how the stack works? Is something missing bounds checks?

Hint: Read the documentation of strcmp and try to understand it's functioning.

## Challenge 1-3

### Setup

Flash the challenge file onto your arduino.

Ex: `avrdude.exe -c arduino -P COM1 -b 115200 -p atmega328p -D -U flash:w:challenge_1-3.hex`

### Challenge

Your goal is to attack a [PSK authentication](https://en.wikipedia.org/wiki/Pre-shared_key) system. The Arduino will send the flag over serial, encrypted using a custom scheme, and using an unknown key. You can submit the flag back over serial for verification. Brute forcing all possible 32 bit keys will take quite a while, can you find a vulnerability in the _custom_ encryption scheme?

Hint: What does a flag look like? How does XOR work again?
