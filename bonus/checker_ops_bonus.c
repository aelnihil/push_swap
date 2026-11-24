/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:11:23 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 11:13:16 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ck_swap(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->top->value;
	s->top->value = s->top->next->value;
	s->top->next->value = tmp;
}

void	ck_rotate(t_stack *s)
{
	if (s->size < 2)
		return ;
	s->bottom = s->top;
	s->top = s->top->next;
}

void	ck_reverse_rotate(t_stack *s)
{
	if (s->size < 2)
		return ;
	s->top = s->bottom;
	s->bottom = s->bottom->prev;
}

void	ck_push(t_stack *dest, t_stack *src)
{
	t_node	*node;

	if (src->size == 0)
		return ;
	node = src->top;
	src->size--;
	if (src->size == 0)
		stack_init(src);
	else
	{
		src->top = node->next;
		src->top->prev = src->bottom;
		src->bottom->next = src->top;
	}
	node->next = node;
	node->prev = node;
	push_top(dest, node);
}
