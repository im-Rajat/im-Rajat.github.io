#include <avr/io.h>
#include <util/delay.h>


void UART_init(uint16_t ubrr)
{
    // set baudrate in UBRR
    UBRR0L = (uint8_t)(ubrr & 0xFF);		// write to lower byte
    UBRR0H = (uint8_t)(ubrr >> 8);		// write to higher byte

    // enable the transmitter and receiver
    UCSR0B |= (1 << RXEN0) | (1 << TXEN0);
}

// Transmitting a Character
void UART_putc(unsigned char data)
{
    // wait for transmit buffer to be empty
    while(!(UCSR0A & (1 << UDRE0)));

    // load data into transmit register
    UDR0 = data;
}

// Transmitting a String
void UART_puts(char* s)
{
    // transmit character until NULL is reached
    while(*s > 0) UART_putc(*s++);
}


// Receiving over UART
/*void UART_getc(void)
{
    // wait for data
    while(!(UCSR0A & (1 << RXC0)));

    // return data
    return UDR0;
}*/

int main(void) 
{
	// UBRRn would yield (16000000/(16*9600)) - 1 = 103.167
	UART_init(103);
	
	while(1)
	{
		while(!(UCSR0A & (1<<RXC0)) ); /* Wait for data to be received */
		UART_putc(UDR0 + 2);	// if received data is 'a' then print 'a' + 1 i.e. 'b'
	}//end of While(1)
}
