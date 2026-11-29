/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 10:05:07 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 10:09:18 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void adaptive_handler(t_bench *state, t_stack *a, t_stack *b,
		double disorder, t_oplist *oplist)
{
        if (disorder < 0.2)
		{
			selection_sort(a, b, oplist);
			state->strategie = "adaptive / O(nˆ2)\n";
		}
		else if (disorder >= 0.2 && disorder < 0.5)
		{
			state->strategie = "adaptive / O(n√n)\n";
            if (a->size < 6)
                selection_sort(a, b, oplist);
            else rank_based_chunk_sort(a, b, oplist);
		}
		else
		{
			state->strategie = "adaptive / O(n log n)\n";
            if (a->size < 6)
                selection_sort(a, b, oplist);
            else radix_bin_sort(a, b, oplist);
		}
}
