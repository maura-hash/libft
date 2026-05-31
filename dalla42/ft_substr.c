/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 15:50:08 by gicinzio          #+#    #+#             */
/*   Updated: 2026/05/29 15:50:11 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
    char    *result;
    size_t     strleng;
    size_t             i;

    if(!s)
    {
        return (NULL);
    }

    strleng = ft_strlen(s);

    if(start >= strleng) // se sono uguali allora siamo su '\0' e la stringa e+ vuota...
    {
        result = malloc(1 * sizeof(char));
        if(!result)
        {
            return (NULL);
        }
        result[0] = '\0';
        return (result);
    }
    if(len > (strleng - start)) // check se len è maggiore dei massimi caratteri scrivibili
    {
        len = strleng - start;// setti len ai massimi caratteri evitendo undifined behavior..
    }
    result = malloc((len + 1) * sizeof(char));// + 1 per aggiungere '\0' a fine stringa
    if(!result)
    {
        return (NULL);
    }
    i = 0;
    while(i < len)
    {
        result[i] = s[start + i];
        i++;
    }
    result[i] = '\0';
    return (result);
}
int main()
{
    char *s = "devo andare a lavoro che pizza";
    unsigned int start = 21;
    size_t llen = 10;

    printf("%s", ft_substr(s, start, llen));
    
    return 0;

}
