#include <unistd.h>

#define STDIN_FILENO 0
#define STDOUT_FILENO 1
#define STDERR_FILENO 2

void ft_putchar(char c)
{
    write(STDOUT_FILENO,&c,1);
}

void main (void)
{
    ft_putchar('a');
    return;
}

