/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_max.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 13:57:20 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/16 13:57:36 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*find_max(t_stack *s)
{
	size_t	i;
	t_node	*min;
	t_node	*curr;

	i = 0;
	min = s->bottom;
	curr = s->top;
	while (i < s->size && min != curr)
	{
		if (curr->value > min->value)
			min = curr;
		curr = curr->next;
		i++;
	}
	return (min);
}
