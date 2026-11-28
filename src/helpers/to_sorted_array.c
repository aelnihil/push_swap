/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   to_sorted_array.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 07:58:06 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/27 07:58:07 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_nodes(t_node **a, t_node **b)
{
	t_node	*tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

static size_t	median_index(t_node **arr, size_t lo, size_t hi)
{
	size_t	mid;
	int		a;
	int		b;
	int		c;

	mid = lo + (hi - lo) / 2;
	a = arr[lo]->value;
	b = arr[mid]->value;
	c = arr[hi]->value;
	if ((a <= b && b <= c) || (c <= b && b <= a))
		return (mid);
	if ((b <= a && a <= c) || (c <= a && a <= b))
		return (lo);
	return (hi);
}

void	ft_quick_sort(t_node **arr, size_t start, size_t end)
{
	size_t	l;
	size_t	r;
	size_t	pivot;

	l = start;
	r = start;
	pivot = median_index(arr, start, end);
	swap_nodes(arr + pivot, arr + end);
	while (r < end)
	{
		if (arr[r]->value < arr[end]->value)
		{
			swap_nodes(arr + r, arr + l);
			l++;
		}
		r++;
	}
	swap_nodes(arr + l, arr + end);
	if (l > start)
		ft_quick_sort(arr, start, l - 1);
	if (l < end)
		ft_quick_sort(arr, l + 1, end);
}

t_node	**to_sorted_array(t_stack *s)
{
	t_node	**arr;
	t_node	*node;
	size_t	i;

	if (s->size == 0)
		return (NULL);
	arr = malloc(sizeof(*arr) * s->size);
	if (!arr)
		return (NULL);
	i = s->size;
	node = s->bottom;
	while (i--)
	{
		arr[i] = node;
		node = node->prev;
	}
	ft_quick_sort(arr, 0, s->size - 1);
	return (arr);
}
