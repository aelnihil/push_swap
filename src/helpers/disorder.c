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

double	compute_disorder(int *a, int size)
{
	struct s_disorder	disorder;

	disorder.mistakes = 0;
	disorder.total_pairs = 0;
	disorder.i = 0;
	while (disorder.i < size)
	{
		disorder.j = disorder.i + 1;
		while (disorder.j < size)
		{
			disorder.total_pairs++;
			if (a[disorder.i] > a[disorder.j])
				disorder.mistakes++;
			disorder.j++;
		}
		disorder.i++;
	}
	if (disorder.total_pairs == 0)
		return (0.0);
	return ((double)disorder.mistakes / disorder.total_pairs);
}
