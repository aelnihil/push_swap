/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_stack_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:35:59 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 09:36:01 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	stack_init(t_stack *s)
{
	s->size = 0;
	s->top = NULL;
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
	stack_init(s);
}

void	push_bottom(t_stack *s, t_node *node)
{
	if (s->size == 0)
	{
		s->top = node;
		s->bottom = node;
	}
	node->next = s->top;
	node->prev = s->bottom;
	s->bottom->next = node;
	s->bottom = node;
	s->top->prev = node;
	s->size++;
}

void	push_top(t_stack *s, t_node *node)
{
	if (s->size == 0)
	{
		s->top = node;
		s->bottom = node;
	}
	s->top->prev = node;
	node->next = s->top;
	node->prev = s->bottom;
	s->bottom->next = node;
	s->top = node;
	s->size++;
}
