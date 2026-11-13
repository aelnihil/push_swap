/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 16:48:29 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 11:14:08 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_state(t_bench *state)
{
	state->strategie = "adaptive";
	state->bench = 0;
	state->total = 0;
	state->disorder = 0;
	state->sa = 0;
	state->sb = 0;
	state->ss = 0;
	state->pa = 0;
	state->pb = 0;
	state->ra = 0;
	state->rb = 0;
	state->rr = 0;
	state->rra = 0;
	state->rrb = 0;
	state->rrr = 0;
}

static void	init_once(t_bench *state, t_stack *a, t_stack *b)
{
	init_state(state);
	stack_init(a);
	stack_init(b);
}

static void	free_stacks(t_stack *a, t_stack *b)
{
	stack_free(a);
	stack_free(b);
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	t_bench	state;
	t_node	*tmp;

	if (ac == 1)
		return (0);
	init_once(&state, &a, &b);
	if (parse_input(ac, av, &state, &a))
	{
		free_stacks(&a, &b);
		ft_puterr("Error\n");
		return (1);
	}
	tmp = a.top;
	while (1)
	{
		ft_printf("%d\n", tmp->value);
		tmp = tmp->next;
		if (tmp == a.top)
			break ;
	}
	free_stacks(&a, &b);
	return (0);
}
