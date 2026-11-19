/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 07:39:50 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/17 17:24:42 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack *s, char a_b, t_oplist *oplist)
{
	if (s->size < 2)
		return ;
	s->top = s->bottom;
	s->bottom = s->bottom->prev;
	if (a_b == 'a')
		record_op(oplist, OP_RRA, s->bench);
	else
		record_op(oplist, OP_RRB, s->bench);
}
