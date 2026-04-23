# Lab 2
Jetse Verschuren; Luc Haaijer

In this (optional/ungraded) lab, you will go through some basic challenges. Ensure that you have followed the setup guide.

These challenges are designed to be introductory, but still quite tough. You may have to read some third party resources online. While you can probably ChatGPT your way around some of them, we highly suggest you read the documentation, and try to remember what you've seen in the Computer systems module (5). You're here to learn!

All flags are in the format `M8F{...}` and are encrypted in the .hex file. All serial communication will be done at 115200 baud.

## Challenge 2-1

### Setup

Flash the challenge file onto your arduino.

Ex: `avrdude.exe -c arduino -P COM1 -b 115200 -p atmega328p -D -U flash:w:challenge_2-1.hex`

### Challenge

This application checks whether you already know the correct flag. Though for some unknown reason, the developer chose to implement string comparisons themself.

## Challenge 2-2

### Setup

Flash the challenge file onto your arduino.

Ex: `avrdude.exe -c arduino -P COM1 -b 115200 -p atmega328p -D -U flash:w:challenge_2-2.hex`

### Challenge

The program will write the flag into non-volatile memory, can you recover it from there?

Hint: Feel free to modify or upload your own files, as long as you find the flag.

## Challenge 2-3

### Setup

Flash the challenge file onto your arduino.

Ex: `avrdude.exe -c arduino -P COM1 -b 115200 -p atmega328p -D -U flash:w:challenge_2-3.hex`

### Challenge

How good are your AVR assembly skills? The decision whether to print the flag isn't made based on your serial input, good luck getting the program to print it anyways.

Hint: Feel free to modify or upload your own files, as long as you find the flag.

## Challenge 2-4

Something different. No setup needed. Use the tools that you have learned about in the lectures.

### Challenge

You want to ["Hack" the University of Twente](https://x.com/MonThreat/status/1856690561257775277). 

Can you find out what [FTP](https://en.wikipedia.org/wiki/File_Transfer_Protocol) servers are running on the university network?

The flag is located in `pub/mod8f/flag.txt` on one of these servers. _The server does not require a password_

Bonus: What did these cybercriminals "Hack"?
