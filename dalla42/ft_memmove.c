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

#include <string.h>
#include <stdio.h>

void    *ft_memmove(void *dest, const void *src, size_t n)
{
        const char      *src1;
        char            *dest1;
        size_t          i;

        *src1 = src;
        *dest1 = dest;
        i = 0;
	char *temp;
	int j = 0;
        while (i < n)
        {
		temp[i] = src1[i]
		dest[]
                i++;
        }
	return (dest1); //non ho capito
}

