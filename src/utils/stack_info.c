/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_info.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 19:20:27 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 10:46:01 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_has(t_stack *s, int value)
{
	t_node	*cur;

	size_t	i;

	i = 0;
	cur = s->top;
	while (i < s->size)
	{
		if (cur->value == value)
			return (1);
		cur = cur->next;
		i++;
	}
	return (0);
}
