#include <avr/io.h>
#include <util/delay.h>
#include <avr/interrupt.h>


void UART_init(uint16_t ubrr)
{
    // set baudrate in UBRR
    UBRR0L = (uint8_t)(ubrr & 0xFF);		// write to lower byte
    UBRR0H = (uint8_t)(ubrr >> 8);		// write to higher byte

    // enable the transmitter and receiver
    UCSR0B |= (1 << RXEN0) | (1 << TXEN0);
	
	// enable receiver interrupt
	UCSR0B |= (1<<RXCIE0);
}

// Transmitting a Character
void UART_putc(unsigned char data)
{
    // wait for transmit buffer to be empty
    while(!(UCSR0A & (1 << UDRE0)));

    // load data into transmit register
    UDR0 = data;
}

// Interrupt Handler for UART
ISR(USART_RX_vect)
{
	UART_putc(UDR0 + 1);	// if received data is 'a' then print 'a' + 1 i.e. 'b'
}

int main(void) 
{
	// UBRRn would yield (16000000/(16*9600)) - 1 = 103.167
	UART_init(103);
	
	// Enable interrupts
	sei();
	
	while(1)
	{
		//while(!(UCSR0A & (1<<RXC0)) ); /* Wait for data to be received */
		//UART_putc(UDR0 + 1);	// if received data is 'a' then print 'a' + 1 i.e. 'b'
	}
}
