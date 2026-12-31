#include <avr/io.h>
#include <util/delay.h>

#define MS_DELAY 100

int main (void) {
    /*Set to one the fifth bit of DDRB to one
    **Set digital pin 13 to output mode */
    DDRB |= _BV(DDB5);

    while(1) {
        /*Set to one the fifth bit of PORTB to one
        **Set to HIGH the pin 13 */
        PORTB |= _BV(PORTB5);

        /*Wait 3000 ms */
        _delay_ms(MS_DELAY);

        /*Set to zero the fifth bit of PORTB
        **Set to LOW the pin 13 */
        PORTB &= ~_BV(PORTB5);

        /*Wait 3000 ms */
        _delay_ms(MS_DELAY);
    }
}




/*#include <avr/io.h>


//Tells compiler the cpu speed to use for delays
//need to define it before importing util/delay.h
//otherwise define it with -DF_CPU=16000000UL during compilation

#ifndef F_CPU
#define F_CPU 16000000UL
#endif

#include <util/delay.h>


// PB5 has value of 5 
#define LED       PB5   
#define SLEEP_MS  100


int main(void) {
    // initializing PB5 which is connected to port 13 of uno as output
    DDRB |= (1<<LED);  

    while (1) {
        // toggling the PB5 to alternate between on-off state
        PORTB ^= (1<<LED);
        _delay_ms(SLEEP_MS);
    }
}*/