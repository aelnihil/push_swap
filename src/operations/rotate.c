/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 07:32:06 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/17 17:25:50 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack *s, char a_b, t_oplist *oplist)
{
	if (s->size < 2)
		return ;
	s->bottom = s->top;
	s->top = s->top->next;
	if (a_b == 'a')
		record_op(oplist, OP_RA, s->bench);
	else
		record_op(oplist, OP_RB, s->bench);
}
