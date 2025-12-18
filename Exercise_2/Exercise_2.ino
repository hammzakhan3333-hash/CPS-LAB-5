#include <avr/io.h>

void uart_init(void) {
  // Baud rate 115200 @ 16MHz
  UBRR0H = 0;
  UBRR0L = 8;

  // Enable TX
  UCSR0B = (1 << TXEN0);

  // 7 data bits, Even parity, 2 stop bits
  UCSR0C = (1 << UPM01) | (1 << USBS0) | (1 << UCSZ01);
}

void uart_send(char c) {
  while (!(UCSR0A & (1 << UDRE0)));
  UDR0 = c;
}

int main(void) {
  uart_init();

  while (1) {
    uart_send('H');
    uart_send('i');
    uart_send('\n');
    for (volatile long i = 0; i < 100000; i++);
  }
}