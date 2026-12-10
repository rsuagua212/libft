/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 21:21:28 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/09 21:51:20 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t		i;
	char		comparison;

	comparison = (char)c;
	i = ft_strlen(s);
	if (s[i] == comparison)
		return ((char *)&s[i]);
	while (i > 0)
	{
		i--;
		if (s[i] == comparison)
			return ((char *)&s[i]);
	}
	return (NULL);
}
