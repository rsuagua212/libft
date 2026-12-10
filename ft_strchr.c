/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 11:48:02 by rsuagua           #+#    #+#             */
/*   Updated: 2026/11/01 21:23:30 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	comparison;

	comparison = (char)c;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == comparison)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == comparison)
		return ((char *)&s[i]);
	return (NULL);
}
