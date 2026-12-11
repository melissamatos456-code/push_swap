/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:16:44 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/02 14:17:36 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free (lst);
}
/* int	main(void)
{
	t_list	*no1;
	t_list	*no2;

	// estou usando strdup, por causa do malloc
	no1 = ft_lstnew(ft_strdup("lucas")); 
	no2 = ft_lstnew(ft_strdup("Bonito"));
	if (!no1 || !no2)
		return (1);
	no1->next = no2;
	ft_lstdelone(no1, free);
	printf("no2 sobreviveu intacto: %s\n", (char *)no2->content);
	ft_lstdelone(no2, free);
	return (0);
} */