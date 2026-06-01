/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/23 11:21:54 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/01 18:56:56 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*giga;
	char	*mini;
	size_t	i;
	size_t	j;

	giga = (char *) big;
	mini = (char *) little;
	if (mini[0] == '\0')
		return (giga);
	i = 0;
	while (i < len && giga[i])
	{
		j = 0;
		while ((i + j) < len && (mini[j]))
		{
			if (giga[i + j] != mini[j])
				break ;
			j++;
		}
		if (mini[j] == '\0')
			return (mini);
		i++;
	}
	return (NULL);
}
