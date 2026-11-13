/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:55:57 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 18:15:06 by idouiri          ###   ########.fr       */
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

void debug_print_stacks(t_stack*, t_stack*);

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	t_bench	state;

	if (ac == 1)
		return (0);
	init_state(&state);
	stack_init(&a);
	stack_init(&b);
	if (parse_input(ac, av, &state, &a))
	{
		stack_free(&a);
		ft_puterr("Error\n");
		return (1);
	}
	// DEBUGGING START
	debug_print_stacks(&a, &b);
	push_to(&b, &a);
	debug_print_stacks(&a, &b);
	push_to(&a, &b);
	debug_print_stacks(&a, &b);
	push_to(&b, &a);
	debug_print_stacks(&a, &b);
	push_to(&b, &a);
	debug_print_stacks(&a, &b);
	push_to(&a, &b);
	debug_print_stacks(&a, &b);
	// DEBUGGING ENDS
	stack_free(&a);
	stack_free(&b);
    ft_printf("%s\n",state.strategie);
	return (0);
}
