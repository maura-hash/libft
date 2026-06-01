/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strmapi.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/29 17:03:38 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/01 18:50:22 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	leng;
	size_t	i;
	char	*result;

	if (!s)
	{
		return (NULL);
	}
	i = 0;
	leng = ft_strlen(s);
	result = malloc((leng + 1) * sizeof(char));
	if (!result)
	{
		return (NULL);
	}
	while (i < leng)
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}

int	main(void)
{
	char const	s[] = "ciao";
}
// sono sinceramente confusa ma in teroia è giusto
