/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   oplist.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:53:30 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/18 09:03:58 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_oplist	*new_oplist()
{
	t_oplist	*oplist;

	oplist = malloc(sizeof(t_oplist));
	oplist->next = NULL;
	oplist->size = 0;
	return (oplist);
}

void	record_op(t_oplist *oplist, enum e_op operation)
{
	enum e_op	last_op;
	// TODO: Error Handeling
	while (oplist->next)
		oplist = oplist->next;
	if (oplist->size > 0)
	{
		last_op = oplist->ops[oplist->size - 1];
		if ((last_op == OP_SA && operation == OP_SA) || (last_op == OP_SB && operation == OP_SB))
		{
			ft_printf("SAVE\n");
			oplist->size--;
			return ;
		}
		if ((last_op == OP_PA && operation == OP_PB) || (last_op == OP_PB && operation == OP_PA))
		{
			ft_printf("SAVE\n");
			oplist->size--;
			return ;
		}
		if ((last_op == OP_RA && operation == OP_RB) || (last_op == OP_RB && operation == OP_RA))
		{
			ft_printf("SAVE\n");
			oplist->ops[oplist->size - 1] = OP_RR;
			return ;
		}
		if ((last_op == OP_RRA && operation == OP_RRB) || (last_op == OP_RRB && operation == OP_RRA))
		{
			ft_printf("SAVE\n");
			oplist->ops[oplist->size - 1] = OP_RRR;
			return ;
		}
		if ((last_op == OP_SA && operation == OP_SB) || (last_op == OP_SB && operation == OP_SA))
		{
			ft_printf("SAVE\n");
			oplist->ops[oplist->size - 1] = OP_SS;
			return ;
		}
	}
	if (oplist->size == OP_LIST_SIZE)
	{
		oplist->next = new_oplist();
		oplist = oplist->next;
	}
	oplist->ops[oplist->size++] = operation;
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
