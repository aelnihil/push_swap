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

void	adaptive_handler(t_ps *ps, double disorder)
{
	if (disorder < 0.2)
	{
		simple_sort(ps->a, ps->b, ps->oplist);
		ps->bench->strategie = "adaptive / O(nˆ2)\n";
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		ps->bench->strategie = "adaptive / O(n√n)\n";
		if (ps->a->size < 6)
			simple_sort(ps->a, ps->b, ps->oplist);
		else
			medium_sort(ps->a, ps->b, ps->oplist);
	}
	else
	{
		ps->bench->strategie = "adaptive / O(n log n)\n";
		if (ps->a->size < 6)
			simple_sort(ps->a, ps->b, ps->oplist);
		else
			complex_sort(ps->a, ps->b, ps->oplist);
	}
}
