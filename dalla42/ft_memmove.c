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
#include "libft.h"

char    
        *ft_memmove(void *dest, const void *src, size_t len)
{
        size_t          i;
        size_t          j;
        char    *dest1;
        char    *sr;
        
        sr = (char *) src;
        dest1 = (char *) dest;
        j = 0;
        i = 0;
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