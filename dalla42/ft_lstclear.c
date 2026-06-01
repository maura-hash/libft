/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstclear.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: gicinzio <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/01 18:33:54 by gicinzio         #+#    #+#              */
/*   Updated: 2026/06/01 18:41:34 by gicinzio        ###   ########.fr        */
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
	// adesso current prende lst..
	while (current_node)
	{
		next_one = current_node->next;
		//next one adesso è divento il secondo nodo
		del(current_node->content);
		//cancello nodo e contenuto
		free(current_node);
		current_node = next_one;
		// now prende il valore di next_one quindi prosegue
	}
	*lst = NULL;
}
