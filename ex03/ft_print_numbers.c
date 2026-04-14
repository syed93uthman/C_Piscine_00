#include <unistd.h>

#define STDIN_FILENO 0
#define STDOUT_FILENO 1
#define STDERR_FILENO 2

void ft_putchar_alphabet(void)
{
    char c = '0';
    for(int i = 0 ; i < 10 ; i++)
    {
        write(STDOUT_FILENO, &c,1);
	c++;
    }
}

void main (void)
{
    ft_putchar_alphabet();
    return;
}

