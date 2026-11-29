/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_rots_top.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:19:34 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 08:38:29 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	calc_rots_top(t_stack *stack, t_node *node)
{
	if (node->curr_index <= (size_t)(stack->size / 2))
		return (node->curr_index);
	return (stack->size - node->curr_index);
}

t_rot_fn	get_direction_top(t_stack *s, t_node *node)
{
	if (node->curr_index <= (size_t)(s->size / 2))
		return (rotate);
	return (reverse_rotate);
}
