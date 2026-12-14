/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:14:50 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:15:30 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	(*lst) = new;
}
/*
int main()
{
	t_list *cabeça;
	t_list *no2;
	t_list *no3;

	cabeça = NULL;
	no2 = ft_lstnew("lucas");
	no3 = ft_lstnew("Bonito");
	if (!no2 || !no3)
		return (1);
	ft_lstadd_front(&cabeça, no2);
	ft_lstadd_front(&cabeça, no3);
	printf("1.º nó cabeça: %s\n", (char *)cabeça->content);
	printf("2.º nó: %s\n", (char *)cabeça->next->content);
	printf("Fim: %p\n", (void *)cabeça->next->next);
	free(no2);
	free(no3);
	return (0);
}*/