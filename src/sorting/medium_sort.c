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

	pushed = 0;
	while (a->size)
	{
		if (a->top->sorted_index <= pushed + range)
		{
			push_to(b, a, 'b', oplist);
			pushed++;
			if (b->top->sorted_index < pushed)
				rotate(b, 'b', oplist);
		}
		else
			rotate(a, 'a', oplist);
	}
}

static void	bring_max_to_top(t_stack *b, t_node *max, t_oplist *oplist)
{
	size_t	rotations;
	void	(*r)(t_stack *, char, t_oplist *);

	init_curr_index(b);
	rotations = calc_rots_top(b, max);
	r = get_direction_top(b, max);
	while (rotations--)
		r(b, 'b', oplist);
}

void	rank_based_chunk_sort(t_stack *a, t_stack *b, t_oplist *oplist)
{
	size_t	range;
	t_node	*max;

	if (a->size < 2)
		return ;
	compute_rank(a);
	if (a->size <= 5)
		return (selection_sort(a, b, oplist));
	range = ft_sqrt(a->size) + 10;
	push_chunk(a, b, range, oplist);
	while (b->top)
	{
		max = find_max(b);
		bring_max_to_top(b, max, oplist);
		push_to(a, b, 'a', oplist);
	}
}
