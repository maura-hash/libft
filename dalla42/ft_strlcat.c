/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 14:59:45 by gicinzio          #+#    #+#             */
/*   Updated: 2026/05/20 15:31:05 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

size_t
     strlcat(char *dst, const char *src, size_t size);
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;

	while(dst[i])
	{
		i++;
	}
	while(j < size && src[j])
	{
		dst[i + j] = src[j];
		j++;
	}
	des
	return src;
}
