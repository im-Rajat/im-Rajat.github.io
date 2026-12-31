CC=avr-gcc
DF_CPU=16000000UL
MMCU=atmega328p
CFLAGS= -Os -DF_CPU=$(DF_CPU) -mmcu=$(MMCU) -c

all:uart_interrupt.o uart_interrupt.hex uart.o uart.hex uart_transmit.o uart_transmit.hex


uart_interrupt.o:uart_interrupt.c
	$(CC) $(CFLAGS) -o $@ $^
uart_interrupt:uart_interrupt.o
	$(CC) -mmcu=$(MMCU) $^ -o $@ 
uart_interrupt.hex:uart_interrupt
	avr-objcopy -O ihex -R .eeprom $^ $@

uart.o:uart.c
	$(CC) $(CFLAGS) -o $@ $^
uart:uart.o
	$(CC) -mmcu=$(MMCU) $^ -o $@ 
uart.hex:uart
	avr-objcopy -O ihex -R .eeprom $^ $@
	
uart_transmit.o:uart_transmit.c
	$(CC) $(CFLAGS) -o $@ $^
uart_transmit:uart_transmit.o
	$(CC) -mmcu=$(MMCU) $^ -o $@ 
uart_transmit.hex:uart_transmit
	avr-objcopy -O ihex -R .eeprom $^ $@


clean:
	rm -rf *.o *.hex

load:
	avrdude -F -V -c arduino -p ATMEGA328P -P COM3 -b 115200 -U flash:w:uart_interrupt.hex
	avrdude -F -V -c arduino -p ATMEGA328P -P COM3 -b 115200 -U flash:w:uart.hex
	avrdude -F -V -c arduino -p ATMEGA328P -P COM3 -b 115200 -U flash:w:uart_transmit.hex