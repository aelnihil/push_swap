/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:45:25 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/16 13:58:15 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    bucket_sort(t_stack *a, t_stack *b)
{
    size_t  chunk_size;
    size_t  chunks;
    size_t  rotations;
    size_t  i;
    t_node  *min;

    compute_bucket_rank(a);
    chunk_size = ft_sqrt(a->size);
    chunks = ft_ceil(a->size / chunk_size);
    i = 0;
    while (a->top)
    {
        init_curr_index(a);
        i += chunk_size;
        if (a->top->sorted_index < i)
        {
            push_to(b, a);
            ft_printf("pb\n");
        }
        else
        {
            rotate(a);
            ft_printf("sa\n");
        }

    }
    while (b->top)
    {
        init_curr_index(b);
        min = find_max(b);
        rotations = calc_rots_top(b, min);
        while (rotations--)
        {
            if (get_direction_top(b, min) == rotate)
            {
                rotate(b);
                ft_printf("sa\n");
            }
            else
            {
                reverse_rotate(b);
                ft_printf("rra\n");
            }
        }
        push_to(a, b);
        ft_printf("pa\n");
    }
}
