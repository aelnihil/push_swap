/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_parse_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:20:14 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 09:42:28 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "checker_bonus.h"

static int	push_value(t_stack *a, int value)
{
	t_node	*node;

	if (stack_has(a, value))
		return (1);
	node = new_node(value);
	if (!node)
		return (1);
	push_bottom(a, node);
    return (0);
}

static int	fill_from_arg(const char *s, t_stack *a)
{
	int	value;
	int	count;

	count = 0;
	s = skip_spaces(s);
	while (*s)
	{
		if (parse_token(&s, &value) || push_value(a, value))
			return (1);
		count++;
		s = skip_spaces(s);
	}
	return (count == 0);
}

int	parse_args(int ac, char **av, t_stack *a)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (fill_from_arg(av[i], a))
			return (1);
		i++;
	}
	return (0);
}
