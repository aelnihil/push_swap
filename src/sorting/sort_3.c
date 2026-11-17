/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 09:42:06 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 10:46:51 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_stack *s)
{
	int	top;
	int	mid;
	int	bot;

	top = s->top->value;
	mid = s->top->next->value;
	bot = s->bottom->value;
	if (top > mid && top > bot)
	{
		rotate(s);
		ft_printf("ra\n");
	}
	else if (mid > top && mid > bot)
	{
		reverse_rotate(s);
		ft_printf("rra\n");
	}
	if (s->top->value > s->top->next->value)
	{
		swap(s);
		ft_printf("sa\n");
	}
}
