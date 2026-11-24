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
    t_node *tmp = a.top;
    while (1)
    {
        ft_printf("%d\n",tmp->value);
        tmp = tmp->next;
        if (tmp == a.top)
            break;
    }
    if (is_sorted(&a) && b.size == 0)
        ft_printf("OK\n");
	else
        ft_printf("OK\n");
	stack_free(&a);
	stack_free(&b);
	return (0);
}
