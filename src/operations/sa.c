/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 10:10:58 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/11 10:45:03 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    sa(t_stack *stack)
{
    t_node  *first;
    t_node  *second;

    if (!stack || !stack->top || !stack->top->next)
        return ;

    first = stack->top;
    second = first->next;

    first->next = second->next;
    if (second->next)
        second->next->prev = first;

    second->prev = first->prev;
    first->prev = second;
    second->next = first;
    stack->top = second;
}
