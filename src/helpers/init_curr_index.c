/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_curr_index.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:51:56 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/16 10:19:54 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_curr_index(t_stack *s)
{
	size_t	i;
	t_node	*curr;

	i = 0;
	curr = s->top;
	while (i < s->size)
	{
		curr->curr_index = i;
		curr = curr->next;
		i++;
	}
}
