/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   oplist_print.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 10:46:03 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 10:46:05 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
