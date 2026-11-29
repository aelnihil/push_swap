/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 19:17:44 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 12:18:25 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

# define OP_LIST_SIZE 4096

enum				e_op
{
	OP_PA,
	OP_PB,
	OP_SA,
	OP_SB,
	OP_SS,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_SIZE
};

typedef struct s_oplist
{
	enum e_op		ops[OP_LIST_SIZE];
	unsigned int	size;
	struct s_oplist	*next;
	struct s_oplist	*prev;
}					t_oplist;

typedef struct s_node
{
	int				value;
	size_t			cost;
	size_t			curr_index;
	size_t			sorted_index;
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
	char			name;
	size_t			size;
	t_node			*top;
	t_node			*bottom;
}					t_stack;

typedef struct s_ps
{
	t_stack			*a;
	t_stack			*b;
	t_oplist		*oplist;
	t_bench			*bench;
}					t_ps;

void				fail(t_stack *a, t_stack *b);
void				ft_puterr(const char *str);
int					parse_input(int ac, char **av, t_bench *bench, t_stack *a);
int					parse_token(const char **s, int *out);
const char			*skip_spaces(const char *s);
void				stack_init(t_stack *s, char name);
t_node				*new_node(int value);
void				stack_free(t_stack *s);
void				push_bottom(t_stack *s, t_node *node);
void				push_top(t_stack *s, t_node *node);
int					stack_has(t_stack *s, int value);

double				compute_disorder(t_stack *s, int size);
size_t				calc_rots_top(t_stack *stack, t_node *node);
size_t				calc_rots_bottom(t_stack *stack, t_node *node);
void				*get_direction_top(t_stack *stack, t_node *node);
void				*get_direction_bottom(t_stack *stack, t_node *node);
void				display_bench(t_bench *bench, double disorder,
						t_oplist *ops);

void				push_to(t_stack *dest, t_stack *src, t_oplist *oplist);
void				rotate(t_stack *s, t_oplist *oplist);
void				reverse_rotate(t_stack *s, t_oplist *oplist);
void				swap(t_stack *s, t_oplist *oplist);
t_node				*find_min(t_stack *s);
t_node				*find_max(t_stack *s);
void				compute_rank(t_stack *s);
void				init_curr_index(t_stack *s);
int					is_sorted(t_stack *s);
t_node				**to_sorted_array(t_stack *s);
void				adaptive_handler(t_ps *ps, double disorder);
size_t				ft_ceil(double n);
int					ft_sqrt(int n);
void				print_ops(t_oplist *oplist);
void				merge_ops(t_oplist *oplist);
t_oplist			*op_pop_n(t_oplist *tail, unsigned int n);

void				sort_3(t_stack *s, t_oplist *oplist);
void				selection_sort(t_stack *a, t_stack *b, t_oplist *oplist);
void				radix_bin_sort(t_stack *a, t_stack *b, t_oplist *oplist);
void				rank_based_chunk_sort(t_stack *a, t_stack *b,
						t_oplist *oplist);

t_oplist			*new_oplist(void);
void				record_op(t_oplist *oplist, enum e_op operation);
size_t				count_ops(t_oplist *oplist);
void				print_ops(t_oplist *oplist);
void				set_bench(t_oplist *oplist, t_bench *bench);
void				free_oplist(t_oplist *oplist);
int					replace_pop(t_oplist *oplist, enum e_op *slot,
						enum e_op val);
enum e_op			*op_ref_back(t_oplist *tail, unsigned int n);
int					is_cancelling(enum e_op a, enum e_op b);
int					merge_once(t_oplist *oplist);
#endif
