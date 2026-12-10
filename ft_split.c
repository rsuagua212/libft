/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 01:42:51 by rsuagua           #+#    #+#             */
/*   Updated: 2026/12/01 14:55:03 by rsuagua          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_words(char const *s, char c)
{
	size_t	i;
	size_t	word_count;

	i = 0;
	word_count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			word_count++;
		i++;
	}
	return (word_count);
}

static size_t	ft_word_len(char const *s, char c, size_t start)
{
	size_t	word_len;

	word_len = 0;
	while (s[start] != c && s[start] != '\0')
	{
		word_len++;
		start++;
	}
	return (word_len);
}

static int	ft_fill_split(char const *s, char c,
size_t word_count, char **split)
{
	size_t	i;
	size_t	j;
	size_t	word_len;

	i = 0;
	j = 0;
	while (j < word_count)
	{
		while (s[i] == c)
			i++;
		word_len = ft_word_len(s, c, i);
		split[j] = ft_substr(s, i, word_len);
		if (split[j] == NULL)
		{
			while (j > 0)
			{
				j--;
				free(split[j]);
			}
			return (1);
		}
		i = i + word_len;
		j++;
	}
	return (0);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	word_count;

	if (s == NULL)
		return (NULL);
	word_count = ft_count_words(s, c);
	split = malloc((word_count + 1) * sizeof(char *));
	if (split == NULL)
		return (NULL);
	if (ft_fill_split(s, c, word_count, split) == 1)
	{
		free(split);
		return (NULL);
	}
	split[word_count] = NULL;
	return (split);
}
