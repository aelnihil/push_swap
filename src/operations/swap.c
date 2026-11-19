/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 10:10:58 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/17 17:27:25 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *s, char a_b, t_oplist *oplist)
{
	t_node	*first;
	t_node	*second;

	if (s->size < 2)
		return ;
	else if (s->size == 2)
		return (rotate(s, a_b, oplist));
	first = s->top;
	second = first->next;
	first->next = second->next;
	second->next->prev = first;
	second->prev = first->prev;
	first->prev = second;
	second->next = first;
	s->top = second;
	s->bottom->next = second;
	if (a_b == 'a')
		record_op(oplist, OP_SA, s->bench);
	else
		record_op(oplist, OP_SB, s->bench);
}
