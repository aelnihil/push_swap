/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:55:31 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 18:14:11 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_mistakes_from(t_node *curr, int i, int size, int *pairs)
{
	int		mistakes;
	int		j;
	t_node	*next;

	mistakes = 0;
	j = i + 1;
	next = curr->next;
	while (next && j < size)
	{
		(*pairs)++;
		if (curr->value > next->value)
			mistakes++;
		next = next->next;
		j++;
	}
	return (mistakes);
}

double	compute_disorder(t_stack *s, int size)
{
	t_node	*curr;
	int		i;
	int		mistakes;
	int		pairs;

	mistakes = 0;
	pairs = 0;
	i = 0;
	curr = s->top;
	while (curr && i < size)
	{
		mistakes += count_mistakes_from(curr, i, size, &pairs);
		curr = curr->next;
		i++;
	}
	if (pairs == 0)
		return (0.0);
	return ((double)mistakes / pairs);
}
