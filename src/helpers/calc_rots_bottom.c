/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_rots_bottom.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:01:49 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 09:54:53 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	calc_rots_bottom(t_stack *stack, t_node *node)
{
	if (node->curr_index > (size_t)(stack->size / 2))
		return (node->curr_index + 1);
	return (stack->size - node->curr_index - 1);
}
