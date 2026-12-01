/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_main_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:33:37 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/29 10:55:22 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	fail(t_stack *a, t_stack *b)
{
	stack_free(a);
	stack_free(b);
	ft_puterr("Error\n");
	exit(1);
}

static char	*get_op(char *op)
{
	char	*ops;

	ops = "pa\npb\nsa\nsb\nss\nra\nrb\nrr\nrra\nrrb\nrrr\n";
	if (ft_strnstr(ops, op, ft_strlen(ops)) && ft_strlen(ops) >= 3)
		return (op);
	return (NULL);
}

static void	run_instructions(t_stack *a, t_stack *b)
{
	char	*line;
	char	*op;

	line = get_next_line(0);
	while (line)
	{
		op = get_op(line);
		if (!op || *line == '\n')
			fail(a, b);
		execute_op(a, b, op);
		free(line);
		line = get_next_line(0);
	}
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;

	if (ac == 1)
		return (0);
	stack_init(&a);
	stack_init(&b);
	if (parse_args(ac, av, &a))
		fail(&a, &b);
	run_instructions(&a, &b);
	if (is_sorted(&a) && b.size == 0)
		ft_printf("OK\n");
	else
		ft_printf("KO\n");
	stack_free(&a);
	stack_free(&b);
	return (0);
}
