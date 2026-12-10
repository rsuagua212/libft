/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:34:19 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/01 18:18:50 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static long	ft_find_div(long nmb)
{
	long	div;

	div = 1;
	while (nmb >= 10)
	{
		nmb = nmb / 10;
		div = div * 10;
	}
	return (div);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	nmb;
	long	div;
	char	digit;

	nmb = n;
	if (nmb < 0)
	{
		nmb = -nmb;
		ft_putchar_fd('-', fd);
	}
	div = ft_find_div(nmb);
	while (div > 0)
	{
		digit = (nmb / div) + '0';
		ft_putchar_fd(digit, fd);
		nmb = nmb % div;
		div = div / 10;
	}
}
