/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@sutdent.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:46:24 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/10/13 13:51:04 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	int		s_len;
	char	*c_str;
	char	*original;

	s_len = ft_strlen(str) + 1;
	c_str = (char *)malloc(s_len);
	if (!c_str)
		return (NULL);
	original = c_str;
	while (*str)
		*c_str++ = *str++;
	*c_str = '\0';
	return (original);
}
