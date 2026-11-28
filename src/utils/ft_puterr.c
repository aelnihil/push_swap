/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puterr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 11:52:29 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 08:09:56 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fail(t_stack *a, t_stack *b)
{
	stack_free(a);
	stack_free(b);
	ft_puterr("Error\n");
	exit(1);
}

void	ft_puterr(const char *str)
{
	while (*str)
		write(2, str++, 1);
}
