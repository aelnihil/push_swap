/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 09:18:01 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/23 10:01:13 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	complex_sort(t_stack *a, t_stack *b, t_oplist *oplist)
{
	int		i;
	size_t	j;
	size_t	max_rank;

	i = 0;
	max_rank = a->size - 1;
	while (max_rank >> i)
	{
		j = a->size;
		while (j--)
		{
			if ((a->top->sorted_index >> i) & 1)
				rotate(a, oplist);
			else
				push_to(b, a, oplist);
		}
		while (b->top)
			push_to(a, b, oplist);
		i++;
	}
}
