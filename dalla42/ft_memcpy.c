/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 11:32:45 by gicinzio          #+#    #+#             */
/*   Updated: 2026/05/21 18:03:13 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "LIBRERIA_H"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const char	*src1;
	unsigned char		*dest1;
	size_t		i;

	src1 = (const char *) src;
	dest1 = (unsigned char *) dest;
	i = 0;
	while (i < n)
	{
		dest1[i] = src1[i];
		i++;
	}
	return (dest1);
}
