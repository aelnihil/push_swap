/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 17:55:31 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 18:14:11 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double compute_disorder(t_stack *s, int size)
{
    struct s_disorder disorder;
    t_node *curr;
    t_node *next;

    disorder.mistakes = 0;
    disorder.total_pairs = 0;
    disorder.i = 0;

    curr = s->top;
    while (curr && disorder.i < size)
    {
        next = curr->next;
        disorder.j = disorder.i + 1;

        while (next && disorder.j < size)
        {
            disorder.total_pairs++;

            if (curr->value > next->value)
                disorder.mistakes++;

            next = next->next;
            disorder.j++;
        }
        curr = curr->next;
        disorder.i++;
    }

    if (disorder.total_pairs == 0)
        return (0.0);
    return ((double)disorder.mistakes / disorder.total_pairs);
}
