/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:55:57 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/18 09:22:42 by ael-hamr          ###   ########.fr      */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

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
	stack_init(a, state);
	stack_init(b, state);
}

static void	free_stacks(t_stack *a, t_stack *b)
{
	stack_free(a);
	stack_free(b);
}

static void call_relevent_strategie(t_bench *state, t_stack *a, t_stack *b, double disorder, t_oplist *oplist)
{
	if (!ft_memcmp(state->strategie,"Simple", 6))
		selection_sort(a, b, oplist);
	else if (!ft_memcmp(state->strategie,"Medium", 6))
		rank_based_chunk_sort(a, b, oplist);
	else if (!ft_memcmp(state->strategie,"Complex", 7))
            radix_bin_sort(a, b, oplist);
	else {
		if (disorder < 0.2)
        {
			selection_sort(a, b, oplist);
            state->strategie = "adaptive / O(nˆ2)\n";
        }
		else if (disorder >= 0.2 && disorder < 0.5)
        {
			rank_based_chunk_sort(a, b, oplist);
            state->strategie = "adaptive / O(n√n)\n";
        }
		else
        {
            radix_bin_sort(a, b, oplist);
            state->strategie = "adaptive / O(n log n)\n";
        }
	}
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	t_bench	state;
    double  disorder;
	t_oplist	*oplist;

	if (ac == 1)
		return (0);
	init_once(&state, &a, &b);
	if (parse_input(ac, av, &state, &a))
	{
		free_stacks(&a, &b);
		ft_puterr("Error\n");
		return (1);
	}
	oplist = new_oplist();
    disorder = compute_disorder(&a, a.size);
	compute_rank(&a);
    call_relevent_strategie(&state, &a, &b, disorder, oplist);
	print_ops(oplist);
    if (state.bench)
    {
        display_bench(&state, disorder, oplist);
    }
	free_oplist(oplist);
    free_stacks(&a, &b);
	return (0);
}
