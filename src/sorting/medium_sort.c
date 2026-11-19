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

static void	push_buckets(t_stack *a, t_stack *b, size_t bucket_size, t_oplist *oplist)
{
	size_t	limit;
	size_t	pushed;

	limit = bucket_size;
	pushed = 0;
	while (a->size > 3)
	{
		if (a->top->sorted_index < limit)
		{
			push_to(b, a, 'b', oplist);
			pushed++;
			if (pushed == limit)
				limit += bucket_size;
		}
		else
			rotate(a, 'a', oplist);
	}
	sort_3(a, oplist);
}

static void	bring_max_to_top(t_stack *b, t_node *max, t_oplist *oplist)
{
	size_t	rotations;
	void	(*r)(t_stack*,char,t_oplist*);

	init_curr_index(b);
	rotations = calc_rots_top(b, max);
	r = get_direction_top(b, max);
	while (rotations--)
		r(b, 'b', oplist);
}

void	rank_based_chunk_sort(t_stack *a, t_stack *b, t_oplist *oplist)
{
	size_t	buckets;
	size_t	bucket_size;
	t_node	*max;

	if (a->size < 2)
		return ;
	compute_bucket_rank(a);
	buckets = ft_sqrt(a->size);
	if (buckets == 0)
		buckets = 1;
	bucket_size = ft_ceil((double)a->size / (double)buckets);
	push_buckets(a, b, bucket_size, oplist);
	while (b->top)
	{
		max = find_max(b);
		bring_max_to_top(b, max, oplist);
		push_to(a, b, 'a', oplist);
	}
}
