/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 13:17:16 by rsuagua           #+#    #+#             */
/*   Updated: 2026/11/26 01:24:20 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *a, int c, size_t n)
{
	size_t			i;
	unsigned char	*mem;

	mem = a;
	i = 0;
	while (i < n)
	{
		mem[i] = c;
		i++;
	}
	return (a);
}
