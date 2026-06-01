/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcat.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/20 14:59:45 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/01 18:55:49 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	char	*src1;
	char	*dest;

	dest = (char *) dst;
	src1 = (char *) src;
	i = 0;
	j = 0;
	while (dest[i])
	{
		i++;
	}
	while (j < size && src1[j])
	{
		dest[i + j] = src1[j];
		j++;
	}
	dest[j] = 0;
	return (src1[j] + dest[i]);
}
