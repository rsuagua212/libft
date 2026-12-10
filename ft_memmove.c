/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 01:19:38 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/01 20:56:22 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *d, const void *s, size_t n)
{
	size_t				i;
	const unsigned char	*src;
	unsigned char		*dest;

	i = 0;
	src = s;
	dest = d;
	if (src > dest)
	{
		while (0 < n)
		{
			dest[i] = src[i];
			n--;
			i++;
		}
	}
	while (0 < n)
	{
		dest[n - 1] = src[n - 1];
		n--;
	}
	return (d);
}
