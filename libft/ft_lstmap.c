/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:18:55 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:19:34 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
/*
static void	*to_upper(void *content)
{
	char	*copy;
	int		i;

	copy = ft_strdup((char *)content);
	if (!copy)
		return (NULL);
	i = 0;
	while (copy[i])
	{
		copy[i] = ft_toupper(copy[i]);
		i++;
	}
	return (copy);
}

int main()
{
	t_list *primeira;
	t_list *segunda;

	primeira = NULL;
	ft_lstadd_back(&primeira, ft_lstnew(ft_strdup("lucas")));
	ft_lstadd_back(&primeira, ft_lstnew(ft_strdup("lisboa")));
	segunda = ft_lstmap(primeira, to_upper, free);
	printf("contudo da primeira no 1: %s\n", (char *)primeira->content);
	printf("contudo da segunda no 1: %s\n", (char *)segunda->content);
	printf("contudo da primeira no 2: %s\n", (char *)primeira->next->content);
	printf("contudo da segunda no 2: %s\n", (char *)segunda->next->content);
	ft_lstclear(&primeira, free);
	ft_lstclear(&segunda, free);

} */
