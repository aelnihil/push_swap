/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 16:11:00 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/06 10:48:43 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

unsigned int	ft_find_eol(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '\n')
			return (i + 1);
		i++;
	}
	return (i);
}

t_line	*ft_lstnew_back(t_line **lst)
{
	t_line	*curr;
	t_line	*new;

	if (!lst)
		return (NULL);
	new = malloc(sizeof(t_line));
	if (!new)
		return (NULL);
	new->content[0] = '\0';
	new->next = NULL;
	if (!*lst)
		*lst = new;
	else
	{
		curr = *lst;
		while (curr->next)
			curr = curr->next;
		curr->next = new;
	}
	return (new);
}

void	ft_free_list(t_line **head)
{
	t_line	*next;

	while (*head)
	{
		next = (*head)->next;
		free(*head);
		*head = next;
	}
}
