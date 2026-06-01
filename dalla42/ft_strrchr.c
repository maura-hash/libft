/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strrchr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/21 19:16:31 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/01 18:57:20 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*strrchr(const char *s, int c)
{
	char	*str;
	int		i;
	int		j;

	str = (char *) s;
	i = 0;
	while (str[i])
	{
		i++;
	}
	j = i - 1;
	while (str[j])
	{
		if (c == str[j])
		{
			return (&str[j]);
		}
		j--;
	}
	return (NULL);
}
