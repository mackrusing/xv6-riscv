#ifndef KERNEL_UART_H
#define KERNEL_UART_H

void uartinit(void);
void uartintr(void);
void uartwrite(char[], int);
void uartputc_sync(int);

#endif // KERNEL_UART_H
