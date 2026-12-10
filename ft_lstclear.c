/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/01 18:33:54 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/09 11:47:31 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current_node;
	t_list	*next_one;

	if (!lst || !del)
		return ;
	current_node = *lst;
	while (current_node)
	{
		next_one = current_node->next;
		del(current_node->content);
		free(current_node);
		current_node = next_one;
	}
	*lst = NULL;
}
