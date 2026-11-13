/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_rots_top.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:19:34 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/13 09:28:25 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	calc_rots_top(t_stack *stack, t_node *node)
{
	if (node->index < ft_ceil(stack->size / 2))
		return (node->index);
	return (stack->size - stack->index);
}
