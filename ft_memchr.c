/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:57:34 by rsuagua           #+#    #+#             */
/*   Updated: 2026/11/19 21:18:02 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*src;
	unsigned char		comp;

	i = 0;
	src = s;
	comp = c;
	while (i < n)
	{
		if (src[i] == comp)
			return ((void *)&src[i]);
		i++;
	}
	return (NULL);
}
