/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@sutdent.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:56:46 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/10 13:52:14 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*f_s;
	const unsigned char	*s_s;

	f_s = s1;
	s_s = s2;
	if (f_s == s_s)
		return (0);
	i = 0;
	while (i < n && *(f_s + i) == *(s_s + i))
		i++;
	if (i == n)
		return (0);
	return (*(f_s + i) - *(s_s + i));
}
