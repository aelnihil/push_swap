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

static void	init_once(t_ps *ps, t_stack *a, t_stack *b, t_bench *bench)
{
	ps->bench = bench;
	ps->a = a;
	ps->b = b;
	init_state(ps->bench);
	stack_init(ps->a, 'a');
	stack_init(ps->b, 'b');
}

static void	free_stacks(t_stack *a, t_stack *b)
{
	stack_free(a);
	stack_free(b);
}

static void	call_relevent_strategie(t_ps *ps, double disorder)
{
	ps->oplist = new_oplist();
	if (disorder == 0 || !ps->oplist)
		return (free_oplist(ps->oplist));
	else if (!ft_memcmp(ps->bench->strategie, "Simple", 6))
		selection_sort(ps->a, ps->b, ps->oplist);
	else if (!ft_memcmp(ps->bench->strategie, "Medium", 6))
		rank_based_chunk_sort(ps->a, ps->b, ps->oplist);
	else if (!ft_memcmp(ps->bench->strategie, "Complex", 7))
		radix_bin_sort(ps->a, ps->b, ps->oplist);
	else
		adaptive_handler(ps, disorder);
	print_ops(ps->oplist);
	if (ps->bench->bench && ps->oplist->size)
		display_bench(ps->bench, disorder, ps->oplist);
	free_oplist(ps->oplist);
}

int	main(int ac, char **av)
{
	t_ps		ps;
	double		disorder;
	t_stack		a;
	t_stack		b;
	t_bench		bench;

	if (ac == 1)
		return (0);
	init_once(&ps, &a, &b, &bench);
	if (parse_input(ac, av, ps.bench, ps.a))
		fail(ps.a, ps.b);
	disorder = compute_disorder(ps.a, ps.a->size);
	compute_rank(ps.a);
	call_relevent_strategie(&ps, disorder);
	free_stacks(ps.a, ps.b);
	return (0);
}
