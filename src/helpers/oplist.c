/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   oplist.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:53:30 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/18 09:03:58 by ael-hamr          ###   ########.fr      */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_oplist	*new_oplist(void)
{
	t_oplist	*oplist;

	oplist = malloc(sizeof(t_oplist));
	oplist->next = NULL;
	oplist->prev = NULL;
	oplist->size = 0;
	return (oplist);
}

t_oplist	*op_pop_n(t_oplist *tail, unsigned int n)
{
	while (tail && n > 0)
	{
		if (n <= tail->size)
		{
			tail->size -= n;
			n = 0;
		}
		else
		{
			n -= tail->size;
			tail->size = 0;
			tail = tail->prev;
		}
	}
	return (tail);
}

static enum e_op  *op_ref_back(t_oplist *tail, unsigned int n)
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
	if ((*prev == OP_RA && *last == OP_RB) || (*prev == OP_RB && *last == OP_RA))
		return (replace_pop(oplist, prev, OP_RR));
	if ((*prev == OP_RR && *last == OP_RRA))
		return (replace_pop(oplist, prev, OP_RB));
	if ((*prev == OP_RR && *last == OP_RRB))
		return (replace_pop(oplist, prev, OP_RA));
	if ((*prev == OP_RRA && *last == OP_RRB)
			|| (*prev == OP_RRB && *last == OP_RRA))
		return (replace_pop(oplist, prev, OP_RRR));
	if ((*prev == OP_SA && *last == OP_SB) || (*prev == OP_SB && *last == OP_SA))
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

void	record_op(t_oplist *oplist, enum e_op operation)
{
	while (oplist->next)
	{
		if (oplist->next->size || (oplist->next->size == 0 && oplist->size == OP_LIST_SIZE))
			oplist = oplist->next;
		else 
			break;
	}
	if (oplist->size == OP_LIST_SIZE)
	{
		oplist->next = new_oplist();
		if (!oplist->next)
			return ;
		oplist->next->prev = oplist;
		oplist = oplist->next;
	}
	oplist->ops[oplist->size++] = operation;
	merge_ops(oplist);
}

size_t	count_ops(t_oplist *oplist)
{
	size_t	total;

	total = 0;
	while (oplist)
	{
		total += oplist->size;
		oplist = oplist->next;
	}
	return (total);
}

void	print_ops(t_oplist *oplist)
{
	unsigned int	i;
	char			*map[OP_SIZE];

	map[OP_PA] = "pa";
	map[OP_PB] = "pb";
	map[OP_RA] = "ra";
	map[OP_RB] = "rb";
	map[OP_RR] = "rr";
	map[OP_RRA] = "rra";
	map[OP_RRB] = "rrb";
	map[OP_RRR] = "rrr";
	map[OP_SA] = "sa";
	map[OP_SB] = "sb";
	map[OP_SS] = "ss";
	while (oplist)
	{
		i = 0;
		while (i < oplist->size)
			ft_printf("%s\n", map[oplist->ops[i++]]);
		oplist = oplist->next;
	}
}

void	free_oplist(t_oplist *oplist)
{
	t_oplist	*next;

	while (oplist->next)
	{
		next = oplist->next;
		free(oplist);
		oplist = next;
	}
	free(oplist);
}
