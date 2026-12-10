/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:40:49 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/10 22:18:55 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1_len;
	size_t	s2_len;
	char	*strjoin;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	strjoin = malloc((s1_len + s2_len) + 1);
	if (strjoin == NULL)
		return (NULL);
	ft_memcpy(strjoin, s1, s1_len);
	ft_memcpy(&strjoin[s1_len], s2, s2_len);
	strjoin[s1_len + s2_len] = '\0';
	return (strjoin);
}
