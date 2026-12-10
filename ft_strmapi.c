/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:22:02 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/01 00:45:05 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	size_t	str_len;
	char	*strmapi;

	i = 0;
	if (s == NULL || f == NULL)
		return (NULL);
	str_len = ft_strlen(s);
	strmapi = malloc(str_len + 1);
	if (strmapi == NULL)
		return (NULL);
	while (i < str_len)
	{
		strmapi[i] = f(i, s[i]);
		i++;
	}
	strmapi[i] = '\0';
	return (strmapi);
}
