/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   oplist.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 10:45:48 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 10:45:50 by ael-hamr         ###   ########.fr       */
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

void	record_op(t_oplist *oplist, enum e_op operation)
{
	while (oplist->next)
	{
		if (oplist->next->size || (oplist->next->size == 0
				&& oplist->size == OP_LIST_SIZE))
			oplist = oplist->next;
		else
			break ;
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

void	free_oplist(t_oplist *oplist)
{
	t_oplist	*next;

	if (!oplist)
		return ;
	while (oplist->next)
	{
		next = oplist->next;
		free(oplist);
		oplist = next;
	}
	free(oplist);
}
