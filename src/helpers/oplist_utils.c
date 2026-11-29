/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   oplist_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 10:45:55 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 13:40:53 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static enum e_op	*op_ref_back(t_oplist *tail, unsigned int n)
{
	while (tail)
	{
		if (n <= tail->size)
			return (&tail->ops[tail->size - n]);
		n -= tail->size;
		tail = tail->prev;
	}
	return (NULL);
}

static int	is_cancelling(enum e_op a, enum e_op b)
{
	return ((a == OP_SA && b == OP_SA) || (a == OP_SB && b == OP_SB)
		|| (a == OP_PA && b == OP_PB) || (a == OP_PB && b == OP_PA)
		|| (a == OP_RA && b == OP_RRA) || (a == OP_RRA && b == OP_RA)
		|| (a == OP_RB && b == OP_RRB) || (a == OP_RRB && b == OP_RB));
}

static int	replace_pop(t_oplist *oplist, enum e_op *slot, enum e_op val)
{
	*slot = val;
	op_pop_n(oplist, 1);
	return (1);
}

void	merge_ops(t_oplist *oplist)
{
	if (!oplist)
		return ;
	while (oplist->next && oplist->next->size)
		oplist = oplist->next;
	while (merge_once(oplist))
		;
}
