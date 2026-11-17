/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@sutdent.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 09:21:46 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/10/20 10:52:04 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*clear_and_exit(t_list **head, void (*del)(void *))
{
	ft_lstclear(head, del);
	return (NULL);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*s_res;
	t_list	*head;

	if (!lst || !f || !del)
		return (NULL);
	s_res = (t_list *)malloc(sizeof(t_list));
	head = s_res;
	if (!s_res)
		return (NULL);
	while (lst)
	{
		s_res->content = f(lst->content);
		s_res->next = NULL;
		lst = lst->next;
		if (lst)
		{
			s_res->next = ft_lstnew(NULL);
			if (!s_res->next)
				return (clear_and_exit(&head, del));
			s_res = s_res->next;
		}
	}
	return (head);
}
