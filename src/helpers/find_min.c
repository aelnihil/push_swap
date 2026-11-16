/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_min.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:45:52 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 10:04:32 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*find_min(t_stack *s)
{
	size_t	i;
	t_node	*min;
	t_node	*curr;

	i = 0;
	min = s->bottom;
	curr = s->top;
	while (i < s->size && min != curr)
	{
		if (curr->value < min->value)
			min = curr;
		curr = curr->next;
		i++;
	}
	return (min);
}
