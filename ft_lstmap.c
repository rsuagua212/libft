/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:49:36 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/09 23:43:34 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *),
void (*del)(void *))
{
	t_list	*new_node;
	t_list	*lstmap;
	void	*res_f;

	if (lst == NULL || f == NULL)
		return (NULL);
	lstmap = NULL;
	while (lst != NULL)
	{
		res_f = f(lst -> content);
		new_node = ft_lstnew(res_f);
		if (new_node == NULL)
		{
			if (del == NULL)
				return (NULL);
			if (res_f != NULL)
				del(res_f);
			ft_lstclear(&lstmap, del);
			return (NULL);
		}
		ft_lstadd_back(&lstmap, new_node);
		lst = lst -> next;
	}
	return (lstmap);
}
