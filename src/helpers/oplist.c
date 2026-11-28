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
	oplist->size = 0;
	return (oplist);
}

void	record_op(t_oplist *oplist, enum e_op operation, t_bench *bench)
{
	enum e_op	last_op;
	int			o_offset[OP_SIZE];

	o_offset[OP_PA] = 56;
	o_offset[OP_PB] = 64;
	o_offset[OP_RA] = 72;
	o_offset[OP_RB] = 80;
	o_offset[OP_RR] = 88;
	o_offset[OP_RRA] = 96;
	o_offset[OP_RRB] = 104;
	o_offset[OP_RRR] = 112;
	o_offset[OP_SA] = 32;
	o_offset[OP_SB] = 40;
	o_offset[OP_SS] = 48;
	while (oplist->next)
		oplist = oplist->next;
	if (oplist->size > 0)
	{
		last_op = oplist->ops[oplist->size - 1];
		if ((last_op == OP_SA && operation == OP_SA) || (last_op == OP_SB
				&& operation == OP_SB))
		{
			oplist->size--;
			(*(int *)((char *)bench + o_offset[last_op]))--;
			return ;
		}
		if ((last_op == OP_PA && operation == OP_PB) || (last_op == OP_PB
				&& operation == OP_PA))
		{
			oplist->size--;
			(*(int *)((char *)bench + o_offset[last_op]))--;
			return ;
		}
		if ((last_op == OP_RA && operation == OP_RB) || (last_op == OP_RB
				&& operation == OP_RA))
		{
			oplist->ops[oplist->size - 1] = OP_RR;
			(*(int *)((char *)bench + o_offset[last_op]))--;
			(*(int *)((char *)bench + o_offset[OP_RR]))++;
			return ;
		}
		if ((last_op == OP_RRA && operation == OP_RRB) || (last_op == OP_RRB
				&& operation == OP_RRA))
		{
			oplist->ops[oplist->size - 1] = OP_RRR;
			(*(int *)((char *)bench + o_offset[last_op]))--;
			(*(int *)((char *)bench + o_offset[OP_RRR]))++;
			return ;
		}
		if ((last_op == OP_SA && operation == OP_SB) || (last_op == OP_SB
				&& operation == OP_SA))
		{
			oplist->ops[oplist->size - 1] = OP_SS;
			(*(int *)((char *)bench + o_offset[last_op]))--;
			(*(int *)((char *)bench + o_offset[OP_SS]))++;
			return ;
		}
	}
	if (oplist->size == OP_LIST_SIZE)
	{
		oplist->next = new_oplist();
		if (!oplist->next)
			return ;
		oplist = oplist->next;
	}
	oplist->ops[oplist->size++] = operation;
	(*(int *)((char *)bench + o_offset[operation]))++;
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
		{
			ft_printf("%s\n", map[oplist->ops[i++]]);
		}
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
