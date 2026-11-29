/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:55:57 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 10:06:19 by ael-hamr         ###   ########.fr       */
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
	stack_init(a, 'a');
	stack_init(b, 'b');
}

static void	free_stacks(t_stack *a, t_stack *b)
{
	stack_free(a);
	stack_free(b);
}

static void	call_relevent_strategie(t_bench *state, t_stack *a, t_stack *b,
		double disorder, t_oplist *oplist)
{
	if (is_sorted(a))
		return ;
	else if (!ft_memcmp(state->strategie, "Simple", 6))
		selection_sort(a, b, oplist);
	else if (!ft_memcmp(state->strategie, "Medium", 6))
		rank_based_chunk_sort(a, b, oplist);
	else if (!ft_memcmp(state->strategie, "Complex", 7))
		radix_bin_sort(a, b, oplist);
	else
        adaptive_handler(state ,a, b, disorder, oplist);
}

int	main(int ac, char **av)
{
	t_stack		a;
	t_stack		b;
	t_bench		state;
	double		disorder;
	t_oplist	*oplist;

	if (ac == 1)
		return (0);
	init_once(&state, &a, &b);
	if (parse_input(ac, av, &state, &a))
        fail(&a, &b);
	oplist = new_oplist();
	disorder = compute_disorder(&a, a.size);
	compute_rank(&a);
	call_relevent_strategie(&state, &a, &b, disorder, oplist);
	print_ops(oplist);
	if (state.bench)
		display_bench(&state, disorder, oplist);
	free_oplist(oplist);
	free_stacks(&a, &b);
	return (0);
}
