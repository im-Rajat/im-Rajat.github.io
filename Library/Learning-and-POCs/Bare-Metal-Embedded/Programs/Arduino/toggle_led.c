#include <avr/io.h>
#include <util/delay.h>


#define LED			PB5		// PB5 which is connected to port 13 of uno as output 
#define INPUT		PD7		// PB7 which is connected to Pin 7


int main(void) 
{
	DDRB |= _BV(LED);		// initializing led as output
	DDRD &= ~_BV(INPUT);		// initializing led as input

    while (1)
	{
		if(PIND & _BV(INPUT))		// if input is high
		{
			PORTB |= _BV(LED);		// turn on led
		}
		else						// if input is low
		{
			PORTB &= ~_BV(LED);		// turn off led
		}
    }
}