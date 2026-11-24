/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_info.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 19:20:27 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 11:29:03 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_has(t_stack *s, int value)
{
	t_node	*cur;

	cur = s->top;
	while (1)
	{
		if (!cur)
			return (0);
		if (cur->value == value)
			return (1);
		cur = cur->next;
		if (cur == s->top)
			break ;
	}
	return (0);
}
