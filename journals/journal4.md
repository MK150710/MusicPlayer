# Just hardware issues

*Time*: **7h 30min**

Hey! Soo, I kinda forgot to write a devlog, thats why this one is after a while

## PCM5102

During the initial testing of the PCM5102, i realised i owned an amp module (which was fried), so i tried to extract the bare signal directly form the chip on the breakout board
<br>
Because of this I kinda made it worse and made the PAM useless. So I Had to order a UDA1334A, which is now a replacement for the PCM5102
<br>
Also, i had to unsolder all joints and resolder it such that it accomodates the uda1334A

## SD Card

At the same time, My sd card also failed, so i had to order a repalcement module.. Additionally, an issue with the esp32 was causing it to fail, due to which it took me hours to just get the base esp32 code to work. 
<br>
But now it works!

## What all ive done now

- Ive got the test code for the audio ready
- The ESP is now capable of playing songs through the UDA into headphones
- This has been soldered onto the Perfboard

## What is left

- Soldering Buttons, LCD and potentiometer connections
- Code for the above components
- Good luck cause i apperantly dont have any

### Thats all for this one, thanks for the read 

## Images


