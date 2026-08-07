#include "cli.h"
#include "uart_win.h"

int main(void)
{
    uartInit();
    cliInit();

    while(1)
    {
        cliMain();
s    }

    return 0;
}