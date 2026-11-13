/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 19:17:44 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/13 08:13:38 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "ft_printf.h"
#include <unistd.h>
#include <stdlib.h>
#include <limits.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_state
{
	char	*strategie;
	int		bench;
	size_t	total;
	double	disorder;
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	pa;
	size_t	pb;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
}			t_state;

typedef struct s_stack
{
	size_t	size;
	t_node	*top;
	t_node	*bottom;
}			t_stack;

void	ft_puterr(const char *str);
int		ft_memcmp(const void *s1, const void *s2, size_t n);
int		parse_input(int ac, char **av, t_state *state, t_stack *a);
int		parse_token(const char **s, int *out);
const char	*skip_spaces(const char *s);
void	stack_init(t_stack *s);
t_node	*new_node(int value);
void	stack_free(t_stack *s);
void	push_bottom(t_stack *s, t_node *node);
int		stack_has(t_stack *s, int value);

#endif
