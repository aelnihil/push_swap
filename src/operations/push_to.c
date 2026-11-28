/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_to.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:06:57 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/17 17:23:46 by ael-hamr          ###   ########.fr      */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to(t_stack *dest, t_stack *src, t_oplist *oplist)
{
	t_node	*node;

	if (src->size == 0)
		return ;
	node = src->top;
	src->size--;
	if (src->size == 0)
		stack_init(src, src->name);
	else
	{
		src->top = src->top->next;
		src->top->prev = src->bottom;
		src->bottom->next = src->top;
	}
	node->next = node;
	node->prev = node;
	push_top(dest, node);
	if (dest->name == 'a')
		record_op(oplist, OP_PA);
	else
		record_op(oplist, OP_PB);
}
