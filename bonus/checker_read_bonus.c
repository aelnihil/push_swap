/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idouiri <idouiri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 15:34:45 by idouiri           #+#    #+#             */
/*   Updated: 2026/11/06 10:51:56 by idouiri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

unsigned int	ft_get_len(t_line *head)
{
	unsigned int	len;

	len = 0;
	while (head)
	{
		len += ft_find_eol(head->content);
		head = head->next;
	}
	return (len);
}

char	*ft_combine_content(t_line *head)
{
	unsigned int	line_len;
	unsigned int	i;
	unsigned int	j;
	char			*content;

	line_len = ft_get_len(head);
	if (line_len == 0)
		return (NULL);
	content = malloc(line_len + 1);
	if (!content)
		return (NULL);
	j = 0;
	while (head)
	{
		i = 0;
		while (i < line_len && head->content[i])
		{
			content[j++] = head->content[i++];
			if (head->content[i - 1] == '\n')
				break ;
		}
		head = head->next;
	}
	content[j] = '\0';
	return (content);
}

void	ft_cleanup(t_line **head)
{
	t_line			*next;
	unsigned int	i;
	unsigned int	j;

	next = (*head)->next;
	while (next)
	{
		free(*head);
		*head = next;
		next = next->next;
	}
	i = ft_find_eol((*head)->content);
	if (i == 0)
	{
		free(*head);
		*head = NULL;
		return ;
	}
	j = 0;
	while ((*head)->content[i + j])
	{
		(*head)->content[j] = (*head)->content[i + j];
		j++;
	}
	(*head)->content[j] = '\0';
}

int	ft_fill_list(int fd, t_line *node)
{
	int				bytes;
	unsigned int	eol;

	bytes = 1;
	eol = ft_find_eol(node->content);
	while (bytes > 0 && (eol == 0 || node->content[eol - 1] != '\n'))
	{
		if (eol > 0)
		{
			node = ft_lstnew_back(&node);
			if (!node)
				return (0);
			eol = 0;
		}
		bytes = read(fd, node->content, BUFFER_SIZE);
		if (bytes == -1)
			return (0);
		node->content[bytes] = '\0';
		eol = ft_find_eol(node->content);
	}
	return (1);
}

char	*get_next_line(int fd)
{
	static t_line	*head;
	char			*content;

	if (BUFFER_SIZE <= 0 || fd < 0
		|| (!head && !ft_lstnew_back(&head)))
		return (NULL);
	if (!ft_fill_list(fd, head))
	{
		ft_free_list(&head);
		return (NULL);
	}
	content = ft_combine_content(head);
	ft_cleanup(&head);
	return (content);
}
