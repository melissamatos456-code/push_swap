/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:12:17 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:13:42 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last -> next = new;
}

/* int	main(void)
{
	t_list	*cabeca;
	t_list	*no1;
	t_list	*no2;

	cabeca = NULL;
	no1 = ft_lstnew("lucas");
	no2 = ft_lstnew("Bonito");
	if (!no1 || !no2)
		return (1);
	ft_lstadd_back(&cabeca, no1);
	ft_lstadd_back(&cabeca, no2);
	printf("1.º nó (cabeca): %s\n", (char *)cabeca->content);
	printf("2.º nó (último): %s\n", (char *)ft_lstlast(cabeca)->content);
	free(no1);
	free(no2);
	return (0);
} */