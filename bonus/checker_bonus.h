/* *************************************************************************  */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:03:31 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/24 09:11:36 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

# define BUFFER_SIZE 4096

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

#endif
