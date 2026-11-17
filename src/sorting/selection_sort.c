/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 09:52:05 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 10:46:06 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_sort(t_stack *a, t_stack *b)
{
	t_node			*min;
	unsigned int	rotations;
	void			(*r)(t_stack *);

	while (a->size > 3)
	{
		init_curr_index(a);
		min = find_min(a);
		rotations = calc_rots_top(a, min);
		r = get_direction_top(a, min);
		while (rotations)
		{
			r(a);
			rotations--;
			ft_printf("%s\n", r == rotate ? "ra" : "rra");
		}
		push_to(b, a);
		ft_printf("pb\n");
	}
	sort_3(a);
	while (b->size)
	{
		push_to(a, b);
		ft_printf("pa\n");
	}
}
