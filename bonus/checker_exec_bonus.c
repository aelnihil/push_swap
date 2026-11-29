/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_exec.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 10:56:43 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 10:56:45 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	execute_push_swap(t_stack *a, t_stack *b, char *op)
{
	if (!ft_memcmp(op, "pa\n", 3))
		ck_push(a, b);
	else if (!ft_memcmp(op, "pb\n", 3))
		ck_push(b, a);
	else if (!ft_memcmp(op, "sa\n", 3))
		ck_swap(a);
	else if (!ft_memcmp(op, "sb\n", 3))
		ck_swap(b);
	else if (!ft_memcmp(op, "ss\n", 3))
	{
		ck_swap(a);
		ck_swap(b);
	}
	else
		return (0);
	return (1);
}

static void	execute_rotate(t_stack *a, t_stack *b, char *op)
{
	if (!ft_memcmp(op, "ra\n", 3))
		ck_rotate(a);
	else if (!ft_memcmp(op, "rb\n", 3))
		ck_rotate(b);
	else if (!ft_memcmp(op, "rr\n", 3))
	{
		ck_rotate(a);
		ck_rotate(b);
	}
	else if (!ft_memcmp(op, "rra\n", 4))
		ck_reverse_rotate(a);
	else if (!ft_memcmp(op, "rrb\n", 4))
		ck_reverse_rotate(b);
	else if (!ft_memcmp(op, "rrr\n", 4))
	{
		ck_reverse_rotate(a);
		ck_reverse_rotate(b);
	}
}

void	execute_op(t_stack *a, t_stack *b, char *op)
{
	if (!execute_push_swap(a, b, op))
		execute_rotate(a, b, op);
}
