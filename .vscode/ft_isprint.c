#include <ctype.h>
#include <stdio.h>

int ft_isprint(int c)
{
    if((c == 127) || c >= 0 && c <= 31)
    {
        return (0);
    }
    else
        return (1);
}
int main()
{
    int x = 33;
    printf("funzione %d", isprint(x));
    printf("\n%d", ft_isprint(x));
    return 0;
}