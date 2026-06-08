/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memmove.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/31 21:05:23 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/08 22:16:00 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_memmove(void *dest, const void *src, size_t len)
{
	size_t			i;
	unsigned char	*dest1;
	unsigned char	*sr;

	if (!dest || !src)
		return (NULL);
	sr = (unsigned char *) src;
	dest1 = (unsigned char *) dest;
	if (dest > src)
	{
		i = len;
		while (i--)
			dest1[i] = sr[i];
	}
	else
	{
		i = 0;
		while (i < len)
		{
			dest1[i] = sr[i];
			i++;
		}
	}
	return ((char *)(dest1));
}
