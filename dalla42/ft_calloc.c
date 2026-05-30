/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 19:08:30 by gicinzio          #+#    #+#             */
/*   Updated: 2026/05/25 19:46:16 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	int	*ptr;

	ptr = malloc(nmemb * sizeof(size));
	
	if(ptr != NULL)
	{
		ft_memset(ptr, 0, nmemb);
	}
	return (ptr);
}
