/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:42:55 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 09:47:46 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	ft_puterr(const char *str)
{
	while (*str)
		write(2, str++, 1);
}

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

int	is_sorted(t_stack *s)
{
	t_node	*tmp;
	size_t	i;

	if (!s || !s->top || s->size < 2)
		return (1);
	tmp = s->top;
	i = 0;
	while (i < s->size - 1)
	{
		if (tmp->value > tmp->next->value)
			return (0);
		tmp = tmp->next;
		i++;
	}
	return (1);
}
