/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 12:30:52 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/02 13:34:37 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_node = ft_lstnew(f(lst->content));
		if (!new_node)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
int main()
{
	int i = 0;
	t_list	*lista;
	t_list	*tmp;
	
	lista = ft_lstnew("ciao");
	while (i < 5)
	{
		ft_lstadd_back(&lista, ft_lstnew("mondo"));
		i++;
	}
	while(lista)
	{
		printf("%s", (char *)lista->content);
		tmp = lista;
		lista = lista->next;
		free(tmp);
	}
	return 0;
	

}
