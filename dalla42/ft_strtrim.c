/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 17:18:21 by gicinzio          #+#    #+#             */
/*   Updated: 2026/05/30 17:48:49 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	finder(char c, char const *set)
{
	while(*set)
	{
		if(*set == c)
			return (1);
		set++;
	}
	return 0;
}
char	*ft_strtrim(char const *s1, char const *set)
{
    char	*result;
    size_t		i;
    size_t		j;
    size_t		leng;
    size_t		trueleng;
    size_t		k;

    leng = ft_strlen(s1);
    i = 0;
    while(s1[i] && finder(s1[i], set))
    {
        i++;
    }
    j = leng - 1;
    while(s1[j] && finder(s1[j], set))
    {
        j--;
    }
    trueleng = j - i + 1;
    result = malloc((trueleng + 1)* sizeof(char));
    if(!result)
    {
        return (NULL);
    }
    k = 0;
    while (i <= j)
    {    
        result[k] = s1[i];
        k++;
        i++;
    }
    result[k] = '\0';
    return (result);
}
int main()
{
    char const *s1 = "xxxciaoxxx";
    char const *set = "x";
    printf("%s", ft_strtrim(s1, set));

    return 0;
}
