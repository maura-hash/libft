/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/29 15:50:54 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/01 18:52:47 by gicinzio        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_counting(long int nn)
{
	int	i;

	i = 0;
	if (nn <= 0)
	{
		nn *= -nn;
		i++;
	}
	while (nn > 0)
	{
		nn = nn / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long int	nn;
	char		*result;
	int			leng;

	nn = n;
	leng = ft_counting(nn);
	result = malloc((leng + 1) * sizeof(char));
	if (!result)
		return (NULL);
	if (nn < 0)
	{
		result[0] = '-';
		nn = -nn;
	}
	if (nn == 0)
		result[0] = '0';
	result[leng] = '\0';
	while (nn != 0)
	{
		result[leng - 1] = (nn % 10) + '0';
		nn = nn / 10;
		leng--;
	}
	return (result);
}
