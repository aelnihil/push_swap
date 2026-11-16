/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:45:25 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/16 13:58:15 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_buckets(t_stack *a, t_stack *b, size_t bucket_size)
{
	size_t	limit;
	size_t	pushed;

	limit = bucket_size;
	pushed = 0;
	while (a->top)
	{
		if (a->top->sorted_index < limit)
		{
			push_to(b, a);
			ft_printf("pb\n");
			pushed++;
			if (b->size > 1
				&& b->top->sorted_index < limit - bucket_size / 2)
			{
				rotate(b);
				ft_printf("rb\n");
			}
			if (pushed == limit)
				limit += bucket_size;
		}
		else
		{
			rotate(a);
			ft_printf("ra\n");
		}
	}
}

static void	bring_max_to_top(t_stack *b, t_node *max)
{
	size_t	rotations;
	int		forward;

	init_curr_index(b);
	rotations = calc_rots_top(b, max);
	forward = (get_direction_top(b, max) == rotate);
	while (rotations--)
	{
		if (forward)
		{
			rotate(b);
			ft_printf("rb\n");
		}
		else
		{
			reverse_rotate(b);
			ft_printf("rrb\n");
		}
	}
}

void	bucket_sort(t_stack *a, t_stack *b)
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
	push_buckets(a, b, bucket_size);
	while (b->top)
	{
		max = find_max(b);
		bring_max_to_top(b, max);
		push_to(a, b);
		ft_printf("pa\n");
	}
}
