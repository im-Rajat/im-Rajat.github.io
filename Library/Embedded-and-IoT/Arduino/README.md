# Arduino


### Arduino Programming
 
Different Types Of Arduino Boards

The list of Arduino boards includes the following such as:
- Arduino Uno (R3)
- LilyPad Arduino
- Red Board
- Arduino Mega (R3)
- Arduino Leonardo

<img src="images/arduino_boards.png" alt="Arduino Boards" width="750">

<img src="images/arduino_board.png" alt="Arduino Board" width="&50">


### Use Serial Monitor to Debug your Code
### Done:
- Install the Arduino IDE
- Connect your Arduino board to your computer
- Verify and upload a program into your board
- Debug your code with the serial monitor
- Reset the program running on the board
- Implementing a Serial communication program on Arduino that will do mathematical operations (Program)
- Implementing a Serial communication program on Arduino that will do mathematical operations (Input as a String)

## XBee:

### XBee AT Commands:

**AT (TEST):** This is the test command to check if the module is responding; an "OK" as a reply confirms the same.

**ATDH:** Destination Address High. To configure the upper 32 bits of the 64-bit destination address. DL and DH combined give you a 64-bit destination address.

**ATDL:** Destination Address Low. This is for configuring the lower 32 bits of the 64-bit destination address.

**ATID:** This command changes the PAN ID (Personal Area Network ID). It is 4 bytes of hexadecimal and can range from `0000` to `FFFF`.

**ATWR:** Write. Writes parameter values to non-volatile memory so that parameter modifications persist through subsequent resets.

*Note:* Once `WR` is issued, no additional characters should be sent to the module until after the "OK\r" response is received.

**ATRE (Restore Defaults):** Restores factory settings to the module, which is very useful if the module does not respond.

To configure your module using an AT command, after entering command mode (i.e., pressing `+++`), you need to type in the terminal: `AT(XY)`

For example, `ATID 1001` (this value can be anything from `0000` to `FFFF`, as XBee commands always use hexadecimal values). Press enter; if it returns "OK," then you can quickly type in the terminal `ATID` to see if the value has been changed. This value will be finally written only after using `ATWR` in the session. The written value vanishes as soon as the module is powered off if `ATWR` is not used.


## XBee Module Interfacing with Arduino

- Configuring one XBee as coordinator and the other as an end device using XCTU.  
- Connect one XBee to Arduino and upload a simple code that receives data and blinks an LED.  
- Now connect one XBee to an explorer board and send data using XCTU software to the XBee on Arduino.  
- Follow this for a detailed explanation: https://circuitdigest.com/microcontroller-projects/arduino-xbee-module-interfacing-tutorial 

## Interface XBee Module with Raspberry Pi

- Now connect one XBee to an explorer board and connect it to Raspberry Pi via a USB port.  
- Follow this for a detailed explanation: https://circuitdigest.com/microcontroller-projects/raspberry-pi-xbee-module-interfacing
- The above setup is to communicate on XBee on the Raspberry Pi.  
- For communication between XBee on the Raspberry Pi and XBee on Arduino.  
- Configuring one XBee as coordinator and the other as an end device using XCTU.  
- Connect one XBee to Arduino and upload a simple code that receives data and blinks an LED.  
- Write Python code to send data from Raspberry Pi to Arduino.  


### References:
- https://components101.com/microcontrollers/arduino-uno
- https://datasheet.octopart.com/A000066-Arduino-datasheet-38879526.pdf