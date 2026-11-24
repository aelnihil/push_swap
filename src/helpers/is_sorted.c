/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:32:40 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/23 18:33:32 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *s)
{
	t_node	*tmp;
	size_t	i;

	if (!s || !s->top || s->size < 2)
		return (1);
	tmp = s->top;
	i = 0;
	while (i < s->size - 1)
	{
		if (tmp->value > tmp->next->value)
			return (0);
		tmp = tmp->next;
		i++;
	}
	return (1);
}
