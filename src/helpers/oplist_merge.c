/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   oplist_merge.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 10:45:55 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 10:45:56 by ael-hamr         ###   ########.fr       */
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

static int	merge_once(t_oplist *oplist)
{
	enum e_op	*last;
	enum e_op	*prev;
	enum e_op	*prev_prev;

	last = op_ref_back(oplist, 1);
	prev = op_ref_back(oplist, 2);
	if (!last || !prev)
		return (0);
	prev_prev = op_ref_back(oplist, 3);
	if (prev_prev && *prev_prev == OP_RA && *prev == OP_PB && *last == OP_RRA)
		return (replace_pop(oplist, prev_prev, OP_SA));
	if (prev_prev && *prev_prev == OP_RB && *prev == OP_PA && *last == OP_RRB)
		return (replace_pop(oplist, prev_prev, OP_SB));
	if (is_cancelling(*prev, *last))
	{
		op_pop_n(oplist, 2);
		return (1);
	}
	if ((*prev == OP_RA && *last == OP_RB) || (*prev == OP_RB
			&& *last == OP_RA))
		return (replace_pop(oplist, prev, OP_RR));
	if ((*prev == OP_RR && *last == OP_RRA))
		return (replace_pop(oplist, prev, OP_RB));
	if ((*prev == OP_RR && *last == OP_RRB))
		return (replace_pop(oplist, prev, OP_RA));
	if ((*prev == OP_RRA && *last == OP_RRB) || (*prev == OP_RRB
			&& *last == OP_RRA))
		return (replace_pop(oplist, prev, OP_RRR));
	if ((*prev == OP_SA && *last == OP_SB) || (*prev == OP_SB
			&& *last == OP_SA))
		return (replace_pop(oplist, prev, OP_SS));
	return (0);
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
