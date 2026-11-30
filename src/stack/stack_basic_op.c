/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_basic_op.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:09:28 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/16 12:14:07 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_has(t_stack *s, int value)
{
	t_node	*cur;

	cur = s->top;
	while (1)
	{
		if (!cur)
			return (0);
		if (cur->value == value)
			return (1);
		cur = cur->next;
		if (cur == s->top)
			break ;
	}
	return (0);
}

void	push_bottom(t_stack *s, t_node *node)
{
	if (s->size == 0)
	{
		s->top = node;
		s->bottom = node;
	}
	node->next = s->top;
	node->prev = s->bottom;
	s->bottom->next = node;
	s->bottom = node;
	s->top->prev = node;
	s->size++;
}

void	push_top(t_stack *s, t_node *node)
{
	if (s->size == 0)
	{
		s->top = node;
		s->bottom = node;
	}
	s->top->prev = node;
	node->next = s->top;
	node->prev = s->bottom;
	s->bottom->next = node;
	s->top = node;
	s->size++;
}
