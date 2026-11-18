/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_direction_bottom.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:49:05 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/17 12:11:19 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*get_direction_bottom(t_stack *stack, t_node *node)
{
	if (node->curr_index < (size_t)(stack->size / 2))
		return (rotate);
	return (reverse_rotate);
}
