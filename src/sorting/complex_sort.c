/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 09:18:01 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/23 10:01:13 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static t_node  *get_max_rank(t_stack *s)
{
    t_node *max;
    t_node *tmp;
    size_t  i;

    max = s->top;
    tmp = s->top;
    i = 0;
    while (i < s->size)
    {
        if (tmp->sorted_index > max->sorted_index)
            max = tmp;
        i++;
        tmp = tmp->next;
    }
    return (max);
}

static int bits_counter(int n)
{
    int bits;

    bits = 0;
    while(n)
    {
        n = n >> 1;
        bits++;
    }
    return (bits);
}

void    radix_bin_sort(t_stack *a, t_stack *b, t_oplist *oplist)
{
    int counter;
    int i;
    size_t  j;

    compute_rank(a);
    counter = bits_counter(get_max_rank(a)->sorted_index);
    j = a->size;
    i = 0;
    while (i < counter)
    {
        j = a->size;
        while (j--)
        {
            if ((a->top->sorted_index >> i) & 1)
                rotate(a, 'a', oplist);
            else push_to(b, a, 'b', oplist);
        }
        while (b->top)
            push_to(a, b, 'a', oplist);
       i++; 
    }
}
