#include <stdio.h>
#include <ctype.h>

int ft_isalnum(int c)
{
    if(c >= 48 && c <= 57 || c >= 65 && c <= 90 
        || c >= 97 && c <= 122)
    {
        return (1);
    }
    else
        return (0);
    
}
int main(void)
{
    int x = '9';
    printf("funzione %d", isalnum(x));
    printf("\n%d", ft_isalnum(x));
    return 0;
}