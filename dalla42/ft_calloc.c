#include <libft.h>

void    *ft_calloc(size_t nmemb, size_t size)
{
    char x[10];
    int *boh = (int *)malloc(x * sizeof(int));//"scoretto"
    int *boh = malloc(x * sizeof(*boh));//così e scirtto meglio
    if(!boh)
    {
        printf("non ho capito");
    }
    else
    {
        printf("wow ha funzionato ho paura..");
        free(boh);
    }
}
