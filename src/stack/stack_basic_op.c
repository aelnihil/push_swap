/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_basic_op.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:09:28 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 08:09:34 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

void	push_bottom(t_stack *s, t_node *node)
{
	node->next = NULL;
	node->prev = s->bottom;
	if (s->bottom)
		s->bottom->next = node;
	else
		s->top = node;
	s->bottom = node;
	s->size++;
}
