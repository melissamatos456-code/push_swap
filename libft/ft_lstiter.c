/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:17:59 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:18:13 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
static void upper_content(void *content)
{
	char *str;
	int i;

	str = (char *)content;
	i = 0;
	while (str[i])
	{
		str[i] = ft_toupper(str[i]);
		i++;
	}
}

int main()
{
	t_list	*cabeca;

	cabeca = NULL;
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("lucas")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("lindo")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("cheiroso")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("gostoso")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("tesudo")));
	ft_lstiter(cabeca, upper_content);
	printf("1nó: %s\n", (char *)cabeca->content);
	printf("2nó: %s\n", (char *)cabeca->next->content);
	printf("3nó: %s\n", (char *)cabeca->next->next->content);
	printf("4nó: %s\n", (char *)cabeca->next->next->next->content);
	printf("5nó: %s\n", (char *)cabeca->next->next->next->next->content);
	ft_lstclear(&cabeca, free);
	return (0);
} */