/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 00:52:18 by rsuagua           #+#    #+#             */
/*   Updated: 2026/11/26 15:31:10 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *d, const void *s, size_t n)
{
	size_t				i;
	const unsigned char	*src;
	unsigned char		*dest;

	i = 0;
	src = s;
	dest = d;
	while (i < n)
	{
		dest[i] = src[i];
		i++;
	}
	return (d);
}
