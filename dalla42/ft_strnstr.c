/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/23 11:21:54 by gicinzio         #+#    #+#              */
/*   Updated: 2026/05/31 21:08:14 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
char *
ft_strnstr(const char * big, const char * little, size_t len)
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
		//secondo me arriva sempre a '\0' ho sbagliato qualcosa..
		i++;
	}
	return (NULL);
}

int	main(void)
{
	const char	*big = "ciao mi chiamo ginevra";
	const char	*little = "";

	//ok forse funziona
	size_t	len = 23;

	printf("%s", ft_strnstr(big, little, len));
	return (0);
}
