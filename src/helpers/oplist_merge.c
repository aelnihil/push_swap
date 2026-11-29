/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   oplist_merge.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:40:09 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 13:43:57 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	merge_once_2(t_oplist *oplist, enum e_op *prev, enum e_op *last)
{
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

int	merge_once(t_oplist *oplist)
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
	return (merge_once_2(oplist, prev, last));
}
