#include "libft.h"

void    ft_putnbr_fd(int n, int fd)
{
    long int    nn;

    nn = n;

    if(nn < 0)
    {
        ft_putchar_fd('-', fd);
        nn = -nn;
    }
    if(nn >= 0 && nn <= 9)
    {
        ft_putchar_fd((nn + '0'), fd);
    }
    if(nn > 9)
    {
        ft_putnbr_fd(nn / 10, fd);
        ft_putnbr_fd(nn % 10, fd);
    }
}