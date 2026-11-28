/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 09:52:05 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/24 09:26:56 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_sort(t_stack *a, t_stack *b, t_oplist *oplist)
{
	t_node			*min;
	unsigned int	rotations;
	void			(*r)(t_stack *, char, t_oplist *);
	t_node			**sorted;
	unsigned int	min_i;

	min_i = 0;
	sorted = to_sorted_array(a);
	if (!sorted)
		return ;
	while (a->size > 3)
	{
		init_curr_index(a);
		min = sorted[min_i++];
		rotations = calc_rots_top(a, min);
		r = get_direction_top(a, min);
		while (rotations--)
			r(a, 'a', oplist);
		push_to(b, a, 'b', oplist);
	}
	sort_3(a, oplist);
	while (b->size)
		push_to(a, b, 'a', oplist);
	free(sorted);
}
