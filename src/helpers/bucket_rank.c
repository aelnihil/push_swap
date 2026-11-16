/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_rank.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:17:59 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/16 12:21:48 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	compute_bucket_rank(t_stack *s)
{
	t_node	*curr;
	t_node	*compare;
	size_t	rank;
	size_t	i;
	size_t	j;

	curr = s->top;
	i = 0;
	while (i < s->size)
	{
		rank = 0;
		compare = s->top;
		j = 0;
		while (j < s->size)
		{
			if (compare->value < curr->value)
				rank++;
			compare = compare->next;
			j++;
		}
		curr->sorted_index = rank;
		curr = curr->next;
		i++;
	}
}
