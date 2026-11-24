/* *************************************************************************  */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:03:31 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 09:50:18 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

#  define BUFFER_SIZE 1024

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	size_t			size;
	t_node			*top;
	t_node			*bottom;
}					t_stack;

typedef struct s_line
{
	char			content[BUFFER_SIZE + 1];
	struct s_list	*next;
}	t_line;

unsigned int	ft_find_eol(char *str);
t_list			*ft_lstnew_back(t_list **lst);
void			ft_free_list(t_list **head);
char			*get_next_line(int fd);
int	            parse_args(int ac, char **av, t_stack *a);
void	        stack_init(t_stack *s);
void	        stack_free(t_stack *s);
void	        ft_puterr(const char *str);
int	            stack_has(t_stack *s, int value);
int             is_sorted(t_stack *s);
t_node	        *new_node(int value);
const char	    *skip_spaces(const char *s);
int	            parse_token(const char **s, int *out);
void	        push_bottom(t_stack *s, t_node *node);

#endif
