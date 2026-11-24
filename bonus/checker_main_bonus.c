/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_main_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:33:37 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 09:48:43 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	fail(t_stack *a, t_stack *b)
{
	stack_free(a);
	stack_free(b);
	ft_puterr("Error\n");
	return (1);
}

static char *get_op(char *op)
{
    char *ops;

    ops = "pa\npb\nsa\nsb\nss\nra\nrb\nrr\nrra\nrrb\nrrr\n";
    if (ft_strnstr(ops, op, ft_strlen(ops)))
        return (op);
    return (NULL);
}

static void execute_op(t_stack *a, t_stack *b, char *op)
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
    else if (!ft_memcmp(op, "ra\n", 3))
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

static void run_instructions(t_stack *a, t_stack *b)
{
    char *line;
    char *op;
    
    while ((line = get_next_line(0)))
    {
        op = get_op(line);
        if (!op || *line == '\n')
        {
            fail(a, b);
            exit(1);
        }
        execute_op(a, b, op);
        free(line);
    }
}

int main(int ac, char **av)
{
    t_stack a;
    t_stack b;

    if (ac == 1)
        return (0);
    stack_init(&a);
    stack_init(&b);
    if (parse_args(ac, av, &a))
        return (fail(&a, &b));
    run_instructions(&a, &b);
    if (is_sorted(&a) && b.size == 0)
        ft_printf("OK\n");
	else
        ft_printf("KO\n");
	stack_free(&a);
	stack_free(&b);
	return (0);
}
