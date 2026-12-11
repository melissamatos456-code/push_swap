/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:47:14 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 15:47:22 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}
/*int main()
{

	t_list *cabeca;
	t_list *no2;
	t_list *no3;
	t_list *ultimo;

	cabeca = NULL;
	printf("ultimo da lista antes da func: %p\n", (void *)ft_lstlast(cabeca));
	no2 = ft_lstnew("lucas");
	no3 = ft_lstnew("Bonito");
	if(!no2 || !no3)
		return(1);
	ft_lstadd_front(&cabeca, no2);
	ft_lstadd_front(&cabeca, no3);
	ultimo = ft_lstlast(cabeca);
	printf("ultimo : %s\n", (char *)ultimo->content);
	free(no2);
	free(no3);
	(%p, pq tem o valor null, e %s dá erro);
} */