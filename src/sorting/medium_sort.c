/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:45:25 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/19 08:46:29 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunk(t_stack *a, t_stack *b, size_t range, t_oplist *oplist)
{
	size_t	pushed;
	size_t	limit;

	pushed = 0;
	limit = range;
	while (a->size)
	{
		if (a->top->sorted_index <= pushed + range)
		{
			push_to(b, a, oplist);
			pushed++;
			if (b->size > 1 && b->top->sorted_index < limit - (range / 2))
				rotate(b, oplist);
			if (pushed == limit)
				limit += range;
		}
		else
			rotate(a, oplist);
	}
}

static void	bring_max_to_top(t_stack *b, t_node *max, t_oplist *oplist)
{
	size_t	rotations;
	void	(*r)(t_stack *, t_oplist *);

	init_curr_index(b);
	rotations = calc_rots_top(b, max);
	r = get_direction_top(b, max);
	while (rotations--)
		r(b, oplist);
}

void	rank_based_chunk_sort(t_stack *a, t_stack *b, t_oplist *oplist)
{
	size_t	range;
	t_node	*max;

	if (a->size < 2)
		return ;
	compute_rank(a);
	range = ft_ceil((double)a->size / (double)ft_sqrt(a->size));
	push_chunk(a, b, range, oplist);
	while (b->top)
	{
		max = find_max(b);
		bring_max_to_top(b, max, oplist);
		push_to(a, b, oplist);
	}
}
