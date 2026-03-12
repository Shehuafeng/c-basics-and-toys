#include "parser.h"

int main() {
    char rx_buffer[] = "AT+READY";
    USART_ParseFrame(rx_buffer);
    return 0;
}