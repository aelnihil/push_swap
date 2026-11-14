/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@sutdent.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 08:12:34 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/10/20 09:52:13 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	count_words(char const *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		if (*s != c)
			count++;
		while (*s && *s != c)
			s++;
		while (*s && *s == c)
			s++;
	}
	return (count);
}

static	int	count_chars(char const *s, char c)
{
	int	count;

	count = 0;
	while (*s && *s != c)
	{
		s++;
		count++;
	}
	return (count);
}

static	void	word_copy(char *dst, const char **src, char c)
{
	while (**src && **src != c)
		*dst++ = *(*src)++;
	*dst++ = '\0';
}

static	void	*free_array(char **arr, int i)
{
	while (i--)
		free(arr[i]);
	free(arr);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**res;

	if (!s)
		return (NULL);
	res = (char **)malloc(sizeof(char *) * (count_words(s, c) + 1));
	i = 0;
	if (!res)
		return (NULL);
	while (*s)
	{
		while (*s && *s == c)
			s++;
		while (*s && *s != c)
		{
			res[i] = (char *)malloc(count_chars(s, c) + 1);
			if (!res[i])
				return (free_array(res, i));
			word_copy(res[i], &s, c);
			i++;
		}
	}
	res[i] = NULL;
	return (res);
}
