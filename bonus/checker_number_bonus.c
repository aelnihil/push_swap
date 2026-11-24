/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_number_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:38:07 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 09:38:26 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	is_space(char c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

const char	*skip_spaces(const char *s)
{
	while (is_space(*s))
		s++;
	return (s);
}

static int	read_digits(const char **s, size_t *n, size_t limit)
{
	int	digits;

	digits = 0;
	*n = 0;
	while (**s >= '0' && **s <= '9')
	{
		*n = *n * 10 + (**s - '0');
		if (*n > limit)
			return (0);
		(*s)++;
		digits++;
	}
	return (digits);
}

static void	set_value(size_t n, int neg, int *out)
{
	if (!neg)
		*out = (int)n;
	else if (n == (size_t)INT_MAX + 1)
		*out = INT_MIN;
	else
		*out = -(int)n;
}

int	parse_token(const char **s, int *out)
{
	size_t	n;
	size_t	limit;
	int		neg;

	neg = 0;
	limit = INT_MAX;
	if (**s == '+' || **s == '-')
	{
		neg = (**s == '-');
		limit += neg;
		(*s)++;
	}
	if (!read_digits(s, &n, limit) || (**s && !is_space(**s)))
		return (1);
	set_value(n, neg, out);
	return (0);
}
