/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:16:03 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:16:22 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = temp;
	}
}
/*
int	main()
{
	t_list	*cabeca;

	cabeca = NULL;
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("42")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("Lisboa")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("Libft")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("artur")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("bolinha")));
	ft_lstadd_back(&cabeca, ft_lstnew(ft_strdup("pato")));
	printf("Tamanho antes do clear: %u\n", ft_lstsize(cabeca));
	ft_lstclear(&cabeca, free);
	printf("Cabeca depois do clear: %p\n", (void *)cabeca);
}*/
