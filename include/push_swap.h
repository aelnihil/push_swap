/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 19:17:44 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/16 08:32:14 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				cost;
	int				curr_index;
	int				sorted_index;
	struct s_node	*target;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_bench
{
	char			*strategie;
	int				bench;
	size_t			total;
	double			disorder;
	size_t			sa;
	size_t			sb;
	size_t			ss;
	size_t			pa;
	size_t			pb;
	size_t			ra;
	size_t			rb;
	size_t			rr;
	size_t			rra;
	size_t			rrb;
	size_t			rrr;
}					t_bench;

typedef struct s_stack
{
	size_t			size;
	t_node			*top;
	t_node			*bottom;
}					t_stack;

typedef struct s_disorder
{
	int	total_pairs;
	int	mistakes;
	int	i;
	int	j;
} t_disorder;

void				ft_puterr(const char *str);
int					ft_memcmp(const void *s1, const void *s2, size_t n);
int					parse_input(int ac, char **av, t_bench *bench, t_stack *a);
int					parse_token(const char **s, int *out);
const char			*skip_spaces(const char *s);
void				stack_init(t_stack *s);
t_node				*new_node(int value);
void				stack_free(t_stack *s);
void				push_bottom(t_stack *s, t_node *node);
int					stack_has(t_stack *s, int value);

double				compute_disorder(int *a, int size);
size_t				calc_rots_top(t_stack *stack, t_node *node);
size_t				calc_rots_bottom(t_stack *stack, t_node *node);
void				ft_puterr(const char *str);
int					ft_memcmp(const void *s1, const void *s2, size_t n);
int					parse_input(int ac, char **av, t_bench *bench, t_stack *a);
int					parse_token(const char **s, int *out);
const char			*skip_spaces(const char *s);
void				stack_init(t_stack *s);
t_node				*new_node(int value);
void				stack_free(t_stack *s);
void				push_bottom(t_stack *s, t_node *node);
void				push_top(t_stack *s, t_node *node);
int					stack_has(t_stack *s, int value);

void				push_to(t_stack *dest, t_stack *src);
void				rotate(t_stack *s);
void				reverse_rotate(t_stack *s);
void				swap(t_stack *s);
size_t				calc_rots_top(t_stack *stack, t_node *node);
size_t				calc_rots_bottom(t_stack *stack, t_node *node);

int					ft_ceil(double n);

void				sort_3(t_stack *s);
void				selection_sort(t_stack *a, t_stack b);

#endif
