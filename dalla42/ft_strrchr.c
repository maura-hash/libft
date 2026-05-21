/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 19:16:31 by gicinzio          #+#    #+#             */
/*   Updated: 2026/05/21 19:34:20 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*strrchr(const char *s, int c)
{
	char	*str;
	int	i;

	str = (char *) s;
	i = 0;
	while (str[i])
	{
		i++;
	}
	int j = i - 1;
	while(str[j])
	{
		if(c == str[j])
		{
			return (&str[j]);
		}
		j--;
	}
	return (NULL);	
}
int main()
{
	char str[] = "ciao mamii";
	int x = 'a';
	printf("%s", strrchr(str, x));
	return 0;
}
