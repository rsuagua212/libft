/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 05:15:43 by rsuagua           #+#    #+#             */
/*   Updated: 2026/11/30 02:25:18 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_nmb_len(long nmb)
{
	size_t	nmb_len;

	nmb_len = 0;
	if (nmb <= 0)
	{
		nmb = -nmb;
		nmb_len++;
	}
	while (nmb > 0)
	{
		nmb = nmb / 10;
		nmb_len++;
	}
	return (nmb_len);
}

char	*ft_itoa(int n)
{
	size_t	i;
	char	*res;
	size_t	nmb_len;
	long	nmb;

	nmb = n;
	nmb_len = ft_nmb_len(n);
	if (nmb <= 0)
		nmb = -nmb;
	res = malloc((nmb_len + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	if (n < 0)
		res[0] = '-';
	i = nmb_len;
	while (nmb > 0)
	{
		res[nmb_len - 1] = (nmb % 10) + '0';
		nmb = nmb / 10;
		nmb_len--;
	}
	if (n == 0)
		res[0] = '0';
	res[i] = '\0';
	return (res);
}
