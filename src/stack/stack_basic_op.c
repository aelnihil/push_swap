/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_basic_op.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:09:28 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 10:38:06 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

void	push_bottom(t_stack *s, t_node *node)
{
	if (!s->top || !s->bottom)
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
