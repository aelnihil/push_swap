/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 09:42:06 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/14 10:03:12 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_stack *s)
{
	if (s->top->value > s->bottom->value)
		rotate(s);
	if (s->top->value > s->top->next->value)
		swap(s);
	if (s->top->next->value > s->bottom->value)
	{
		swap(s);
		rotate(s);
	}
}
