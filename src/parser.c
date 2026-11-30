/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 11:05:42 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 09:31:20 by ael-hamr          ###   ########.fr      */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	parse_flag(char *arg, t_bench *bench)
{
	if (!ft_strncmp(arg, "--simple", 9))
		bench->strategie = "Simple / O(nˆ2)\n";
	else if (!ft_strncmp(arg, "--medium", 9))
		bench->strategie = "Medium / O(n√n)\n";
	else if (!ft_strncmp(arg, "--complex", 10))
		bench->strategie = "Complex / O(n log n)\n";
	else if (!ft_strncmp(arg, "--adaptive", 11))
		bench->strategie = "adaptive\n";
	else if (!ft_strncmp(arg, "--bench", 8))
		bench->bench = 1;
	else
		return (0);
	return (1);
}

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

int	parse_input(int ac, char **av, t_bench *bench, t_stack *a)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!parse_flag(av[i], bench) && fill_from_arg(av[i], a))
			return (1);
		i++;
	}
	return (0);
}
