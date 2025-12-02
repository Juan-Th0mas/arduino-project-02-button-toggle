# Arduino Project 02 — Button Toggle

## Overview
This is the second project in my Arduino and Embedded C learning series.  
The goal is to toggle an LED using a push button, where each button press changes the LED state instead of simply turning it on while the button is held.  
This project introduces proper input handling, pull-up resistors, and edge detection logic.

## What This Project Does
- Reads a push button using the internal pull-up resistor  
- Detects when the button is actually pressed  
- Toggles the LED state between ON and OFF  
- Prevents multiple toggles from a single press using debouncing  

The LED maintains its last state even after releasing the button.

## Concepts Learned
- Using INPUT_PULLUP and understanding active-LOW inputs  
- Digital input handling with digitalRead()  
- Detecting button state changes (HIGH → LOW transition)  
- Boolean state toggling  
- Debouncing to avoid repeated triggers  
- How mechanical buttons behave in embedded systems  

## Algorithm
1. Define pins for the LED and button.  
2. Set the LED as OUTPUT and the button as INPUT_PULLUP in setup().  
3. Create variables to store:  
   - the LED state  
   - the previous button state  
4. In the loop:  
   - Read the current button state  
   - If the button transitions from HIGH to LOW:  
     - Toggle the LED state  
     - Apply debounce delay  
   - Update the previous button state  

## Requirements
- Arduino Uno (simulated on Wokwi)  
- LED  
- Push button  
- Jumper wires  
- Breadboard (optional)  

## Circuit Screenshot
(Insert your Wokwi screenshot here.)

## How to Run
1. Open the project in Wokwi.  
2. Verify the button wiring:  
   - One side to Pin 2  
   - Opposite side to GND  
3. Start the simulation.  
4. Press the button briefly to toggle the LED ON or OFF.

## Future Improvements
- Add long-press or double-press detection  
- Use non-blocking debounce with millis()  
- Add multiple buttons for more controls  
- Create a menu system controlled by button presses  

## Project Status
Completed.  
Moving on to Project 03 — LED Fading (PWM).
