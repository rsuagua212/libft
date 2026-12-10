/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:14:34 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/05 21:52:36 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current_node;

	if (lst == NULL || del == NULL)
		return ;
	while (*lst != NULL)
	{
		current_node = *lst;
		*lst = (*lst)-> next;
		ft_lstdelone(current_node, del);
	}
}
