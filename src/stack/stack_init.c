/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:09:41 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 10:48:03 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_init(t_stack *s, t_bench *bench)
{
	s->size = 0;
	s->top = NULL;
    s->bench = bench;
	s->bottom = NULL;
}

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	stack_free(t_stack *s)
{
	t_node	*cur;
	t_node	*next;
	size_t	i;

	cur = s->top;
	i = 0;
	while (i < s->size)
	{
		next = cur->next;
		free(cur);
		cur = next;
		i++;
	}
	stack_init(s, s->bench);
}
