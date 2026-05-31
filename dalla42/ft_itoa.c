/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/05/29 15:50:54 by gicinzio         #+#    #+#              */
/*   Updated: 2026/05/31 21:06:46 by gicinzio        ###   ########.fr        */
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

	// niente piú problemi con min int
	char	*result;
	int		leng;

	nn = n;
	// transformando in long int
	leng = ft_counting(nn);
	result = malloc((leng + 1) * sizeof(char));
	if (!result)
	{
		return (NULL);
	}
	if (nn < 0)
	{
		result[0] = '-';
		nn = -nn;
		// e piu'facile trasformare i numeri positivi invece che i negativi
	}
	if (nn == 0)
	{
		result[0] = '0';
	}
	result[leng] = '\0';
	// la metto subito visto che vado al contrario
	while (nn != 0)
	{
		result[leng - 1] = (nn % 10) + '0';
		// -1 cuz stiamo tornado indietro + 0 per coversione a ijnt
		nn = nn / 10;
		leng--;
	}
	return (result);
}

int	main(void)
{
	int	value = 546;

	printf("%s", ft_itoa(value));
	return (0);
}
