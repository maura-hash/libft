/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 12:04:51 by gicinzio          #+#    #+#             */
/*   Updated: 2026/05/20 12:10:28 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char    
        *ft_memmove(void *dest, const void *src, size_t len)
{
        size_t i = 0;
        size_t j = 0;
        char *dest1 = (char *)dest;
        char *sr = (char *)src;
        while(dest1[i])
        {
                i++;
        }
        while(j < len && sr[j])
        {
                dest1[i + j] = sr[j];
                j++;
        }
        return (dest1);
}
int main()
{
        char dest[] = "hofame..";
        char src[] = "ancheio!";
        size_t len = 5;
        printf("%s", ft_memmove(dest, src, len));
        return 0;
}

