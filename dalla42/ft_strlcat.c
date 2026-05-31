/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcat.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/20 14:59:45 by gicinzio         #+#    #+#              */
/*   Updated: 2026/05/31 21:07:55 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"
size_t
ft_strlcat(char * dst, const char * src, size_t size)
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

int	main(void)
{
	char	*s = "amen";
	char	*c = "zio";

	printf("%d", ft_strlcat(s, c, 3));
	return (0);
}
