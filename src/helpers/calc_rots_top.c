/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_rots_top.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:19:34 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 08:33:12 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	calc_rots_top(t_stack *stack, t_node *node)
{
	if (node->curr_index < ft_ceil(stack->size / 2))
		return (node->curr_index);
	return (stack->size - stack->curr_index);
}
