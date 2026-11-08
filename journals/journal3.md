# Soldering all parts and routing power traces

*Time*: **6h**

Allright, so this is going to be a lonig one.. The amount of mistakes I made, and also the amounts of unlucky things that happened in this one phase is crazyyy...

## What all i did

- Soldered on Power modules like:
    - 8.4V USB-C Charging module
    2S BMS Module
    - 5V Buck convertor
    - battery terminal and header pins
    - Button to turn on and off the device

- Routed all trace lines foerm bottom of pcb:
    - Terminal to BMS
    - BMS to charger and buck convertor ( Thru switch )
    - Buck output to all devices
    - Added buttons to places where user may or may not want to give output, that was a hassle

- Testing:
    - Probably the most tedioyus of all things
    - Tested every connection indivisually

- Oh and, added a header pin for the SD Card module too haha :)

## The problems/difficulties

Many of the Problems Were kinda my stupidity cause i soldered smth wrong ot whatnot.. But few were bad

- Firstly, I placed the button on the wrong side of the Buck convertor, so it was wasting current, so I had to desolder and resolder the whole thing
- Then The header pins were not fit for any of the chargind modules, so i had to imporovise
    - I stripped a solid core wire and looped it through all holes and twisted, then sooldered them on the other sise
    - This worked pretty well actually

- The space issue:
    - Even with two perf boards i was running out of space, so i had to carefully overlap a few fomponents without shorting anyting.. 
    - But i think i did a good job there 

- Multimeter
    - Possible the most frustrating problem
    - I uhh wanted to test all connection s and so took out the multimeter, and as i was starting, one of iits probes broke.
    - I had to unscrew the device and solder a hookup wire on the inside of the multimeter as a permanenet connection
    - But atleast it worked

- BMS Activation
    - This waw something i didnt know about
    - Apperantly youre suppsoed to charge the bms for the first time to activate it so that it works perfectly from next time onwards
    - I didnt know that, and tool nearly 30 mins just checking all sorts of connecitons and continuity
    - Even after 'activating it', it turnewd off on disconencting power, and i tried everything, ultimately found out that one mosfet was fried..
    - I had to dsolder the whole thing and route it directly through the battery, no BMS

- Retracing
    - Tracks very often bunped into each other or overlapped, so i had to un solder and resolder god knows how many joinrs
    - i flipped components for optimal tracing too


## Whats next

- I havent yet soldered headphone jack and potentiometer cause theyre too bulky

- Creating a pinout design for all components 
- Wiring them
- Start coding
- Make CAD and PCB
- Write more journals
- Submit !!

Thats all fothis one.. Thanks !

# AI Usage

- Ai was literally just used to check specifications nad ocnnections of my components, nothing else

# Pictures


- The powered up device( No code but it glows :D )

![IMG_20261108_171151.jpg](/rails/active_storage/blobs/proxy/eyJfcmFpbHMiOnsiZGF0YSI6MTExOCwicHVyIjoiYmxvYl9pZCJ9fQ==--a469b82b9df7cb7b92323692fe382adec2850143/IMG_20261108_171151.jpg)

- The backside traces

![IMG_20261108_171159.jpg](/rails/active_storage/blobs/proxy/eyJfcmFpbHMiOnsiZGF0YSI6MTExOSwicHVyIjoiYmxvYl9pZCJ9fQ==--2083dffc0b49c4c5682c3b4619411602a14083f5/IMG_20261108_171159.jpg)
