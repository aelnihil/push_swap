/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_direction_top.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:40:42 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 10:28:49 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*get_direction_top(t_stack *s, t_node *node)
{
	if (node->curr_index < ft_ceil(s->size / 2))
		return (rotate);
	return (reverse_rotate);
}
