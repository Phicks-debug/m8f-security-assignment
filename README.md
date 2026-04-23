# Setup

Try to set up the Arduino IDE and AVRDude at home. If you run into any issues you can ask the TA's in the lab.

## Layout

 * Lab 1: [CHALLENGE-1.md](./CHALLENGE-1.md) and the challenge_1-N folders.
 * Lab 2: [CHALLENGE-2.md](./CHALLENGE-2.md) and the challenge_2-N folders.
 * Lab 3 (Assignment): [ASSIGNMENT.md](./ASSIGNMENT.md) and the challenge_3-N folders.

## Arduino IDE
For these labs, you should have the latest version of the Arduino IDE installed. [instructions](https://support.arduino.cc/hc/en-us/articles/360019833020-Download-and-install-Arduino-IDE)

You will make a lot of use of the Serial monitor built into the Arduino IDE. Make sure to select the correct Arduino type and Serial (COM) port in your IDE. We make use of the Arduino Uno. The serial port should automatically show up once you connect the Arduino to your laptop. Our code will make use of the Baud Rate `115200`.

While you do get the .ino code with most challenges, these do not contain the real flag. You should ensure that you are always working with the compiled .hex file.

## AVRDude
For many of the labs you will play as an attacker, and thus not have access to the source code of the programs. 
The labs will hand you compiled arduino binaries, that you should upload to the device. We recommend using [AVRDude](https://github.com/avrdudes/avrdude)  for this.

Some documentation for AVRDude can be found [here](https://avrdudes.github.io/avrdude/8.0/avrdude_7.html#Example-Command-Line-Invocations), but everything you need will be explained in the lab documents.

### Installation

 * Windows download: [avrdude-v8.0-windows-x64.zip](https://github.com/avrdudes/avrdude/releases/download/v8.0/avrdude-v8.0-windows-x64.zip) and extract the zipfile.
 * Linux: `sudo apt-get install avrdude`
 * Mac: `brew install avrdude` using [Homebrew](https://formulae.brew.sh/formula/avrdude)

### Example: Writing a challenge file to the arduino

>! Windows users: Make sure to use the correct path for AVRdude
> `PS C:\Users\M8FTA\Downloads> .\avrdude-v8.0-windows-x64\avrdude.exe --help`

Connect to the Arduino using USB and run the following using your terminal (replace the filename depending on the challenge, this example assumes a file called `challenge_1-1.hex`):
You may have to change `COM1` to the serial port name of your Arduino. You can see the correct COM port name in your Arduino IDE.

```
$ avrdude.exe -c arduino -P COM1 -b 115200 -p atmega328p -D -U flash:w:challenge_1-1.hex

Reading 19278 bytes for flash from input file challenge-1-1.hex
Writing 19278 bytes to flash
Writing | ################################################## | 100% 7.60 s
Reading | ################################################## | 100% 6.83 s
19278 bytes of flash verified

Avrdude done.  Thank you.
```

If you see output similar to this, the Arduino is now running the compiled code.

If you receive a "Permission denied" error, ensure that you do not have the Arduino serial console open.

## Example: Pyserial
For some challenges you might want to write your own code that interacts with the Arduino over serial. A handy library for this is pyserial.

Some usage information on pyserial can be found here: https://pyserial.readthedocs.io/en/latest/shortintro.html

You are not required to use Python specifically. Feel free to use any other language, you Rust people.
