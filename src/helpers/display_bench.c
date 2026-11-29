/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_bench.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 09:47:03 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/11/19 09:57:46 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_bench(t_oplist *oplist, t_bench *bench)
{
	int				o_offset[OP_SIZE];
	unsigned int	i;
	enum e_op		op;

	o_offset[OP_PA] = 56;
	o_offset[OP_PB] = 64;
	o_offset[OP_RA] = 72;
	o_offset[OP_RB] = 80;
	o_offset[OP_RR] = 88;
	o_offset[OP_RRA] = 96;
	o_offset[OP_RRB] = 104;
	o_offset[OP_RRR] = 112;
	o_offset[OP_SA] = 32;
	o_offset[OP_SB] = 40;
	o_offset[OP_SS] = 48;
	while (oplist)
	{
		i = 0;
		while (i < oplist->size)
		{
			op = oplist->ops[i++];
			(*(int *)((char *)bench + o_offset[op]))++;
		}
		oplist = oplist->next;
	}
}

static char	*append(char *dst, char *src, int free_src)
{
	char	*res;

	res = ft_strjoin(dst, src);
	free(dst);
	if (free_src)
		free(src);
	return (res);
}

static char	*add_stat(char *str, char *name, int value)
{
	str = append(str, name, 0);
	return (append(str, ft_itoa(value), 1));
}

static char	*add_disorder(char *str, double disorder)
{
	double	p_disorder;
	int		integer;
	int		decimal;

	p_disorder = disorder * 100;
	integer = (int)p_disorder;
	decimal = (int)((p_disorder - integer) * 100);
	str = append(str, ft_itoa(integer), 1);
	str = append(str, ".", 0);
	if (decimal < 10)
		str = append(str, "0", 0);
	str = append(str, ft_itoa(decimal), 1);
	return (append(str, "%\n", 0));
}

void	display_bench(t_bench *bench, double disorder, t_oplist *ops)
{
	char	*str;

	set_bench(ops, bench);
	str = ft_strjoin("", "[bench] disorder: ");
	str = add_disorder(str, disorder);
	str = append(str, "[bench] strategy: ", 0);
	str = append(str, bench->strategie, 0);
	str = append(str, "[bench] total_ops: ", 0);
	str = append(str, ft_itoa(count_ops(ops)), 1);
	str = add_stat(str, "\n[bench] sa: ", bench->sa);
	str = add_stat(str, "  sb: ", bench->sb);
	str = add_stat(str, "  ss: ", bench->ss);
	str = add_stat(str, "  pa: ", bench->pa);
	str = add_stat(str, "  pb: ", bench->pb);
	str = add_stat(str, "\n[bench] ra: ", bench->ra);
	str = add_stat(str, "  rb: ", bench->rb);
	str = add_stat(str, "  rr: ", bench->rr);
	str = add_stat(str, "  rra: ", bench->rra);
	str = add_stat(str, "  rrb: ", bench->rrb);
	str = add_stat(str, "  rrr: ", bench->rrr);
	str = append(str, "\n", 0);
	ft_puterr(str);
	free(str);
}
