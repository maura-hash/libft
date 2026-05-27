#include "libft.h"
char    *ft_strjoin(char const *s1, char const *s2)
{
    size_t  strlen1;
    size_t  strlen2;
    char    *result;
    int i;
    int j;

    strlen1 = ft_strlen(s1);
    strlen2 = ft_strlen(s2);

    result = malloc((strlen1 + strlen2) * sizeof(char));
    if(!result)
    {
        return (NULL);
    }

    i = 0;
    while(s1[i])
    {
        result[i] = s1[i];
        i++;
    }
    j = 0;
    while(s2[j])
    {
        result[i + j] = s2[j];
        j++;
    }
    result[i + j] = '\0';
    return (result);
}
int main()
{
    char const *s1 = "cazzo guardi";
    char const *s2 = "stronzo.";
    printf("%s", ft_strjoin(s1, s2));
    return 0;
}