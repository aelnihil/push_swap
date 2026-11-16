/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 11:05:42 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 09:31:20 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	parse_flag(char *arg, t_bench *bench)
{
	if (!ft_memcmp(arg, "--simple", 9))
		bench->strategie = "simple";
	else if (!ft_memcmp(arg, "--medium", 9))
		bench->strategie = "medium";
	else if (!ft_memcmp(arg, "--complex", 10))
		bench->strategie = "complex";
	else if (!ft_memcmp(arg, "--adaptive", 11))
		bench->strategie = "adaptive";
	else if (!ft_memcmp(arg, "--bench", 8))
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
    if (a->top == NULL && a->bottom == NULL)
        node->curr_index = 0;
    else
        node->curr_index = a->bottom->curr_index + 1;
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
