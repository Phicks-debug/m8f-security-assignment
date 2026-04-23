# Security Assignment - SEES
Jetse Verschuren; Luc Haaijer

Reviewed by: Dipti K. Sarmah

This is a graded lab. Ensure that you have followed the setup guide.

If you have made a good attempt at the labs, these challenges should be well doable. Some parts may still be tough. You may have to read some third party resources online. 
While you can probably ChatGPT your way around some of them, we highly suggest you read the documentation, and try to remember what you've seen in the Computer systems module (5). You're here to learn!

All flags are in the format `M8F{...}` and are encrypted in the .hex file. All serial communication will be done at 115200 baud. To help you, you get the sourcecode for each challenge with an example flag `M8F{00..}`

## Report
We expect you to give a short ~2 page report on how you solved the assignments, with any code used. This report's name should have your student numbers in the following format: `ss_student1num_firstname_student2num_firstname_2026.zip`

You should explain what you think is the issue, and how you would exploit / have exploited it. If you have found the solution, it should also contain the flag.

If you have made the assignments alone, or the assigned partner has not contributed sufficiently, please make a clear note of this in the report.

The report must be handed in on canvas before **June 8th, 2026**.

**While you may use AI tools during the assignment to gain a better understanding, you may not have it write the report. We want to test *your* understanding, not the AI's**


## Grading:
This assignment consists of 3 challenges, adding up to in total 12 points. Your grade is equal to your amount of points, capped at 10. You must have at least a 5.5 to pass the security course.

i.e: `grade = min(points_1 + points_2 + points_3, 10)`

For each assignment question you get: 

* 4 points for a captured flag with good explanation
* 3 points for a good explanation of the problem and how it would be solved, but no flag
* 2 points for a decent correct explanation of the problem and how it would be solved, but some parts are lacking, and no flag
* 1 point for only an explanation of the things you have tried, but not the correct path

A "good" explanation should include the following elements:

* An explanation of the security problem.
* Step-by-step: What steps did you take to exploit the issue.
* If any code is used, it should be in the zipfile. Even if you didn't manage to get the flag.
* If applicable: What *didn't* work?

## Challenge 1

A crypto challenge. Combine your knowledge of hardware and software to extract the flag.

Wires will be available at the TAs, it might reduce the complexity of one of the challenges but it is possible without.

XORshift is used again, which is a pseudorandom number generator. A key is generated that is used to encrypt your flag.

Can you use the output to find back the original flag?

## Challenge 2

Back to the basics, with a twist.

This is the same program against which you have done a buffer overflow in 1-2. Only, it has now been hardened with a [stack canary](https://en.wikipedia.org/wiki/Stack_buffer_overflow#Stack_canaries). Can you still break it and get the flag?

Hint: Beware the newline (\\n)!

## Challenge 3
Using [read-flash](https://docs.espressif.com/projects/esptool/en/latest/esp8266/esptool/basic-commands.html#read-flash-contents-read-flash), 
You have gotten your hands on a firmware image for an esp8266. This device seems to connect to some [MQTT](https://mqtt.org/) server that might tell you the flag. Can you find it?

Hint: You can mostly use the same tools that you've used for .hex files.
