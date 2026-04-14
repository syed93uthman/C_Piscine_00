#include <unistd.h>

#define STDIN_FILENO 0
#define STDOUT_FILENO 1
#define STDERR_FILENO 2

void ft_is_negative(int n)
{
    char result;
    if(n < 0)
    {
	result = 'N';
    }
    else 
    {
        result = 'P';
    }


    write(STDOUT_FILENO, &result,1);
}

void main (void)
{
    ft_is_negative(0);
    ft_is_negative(1);
    ft_is_negative(-2);
    return;
}

