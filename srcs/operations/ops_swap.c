/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:53 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/19 14:55:27 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sa(t_ab *ab, bool send)
{
    int temp;
    if(!ab || !ab->a || !ab->a->next)
        return ;
    temp = ab->a->content;
    ab->a->content = ab->a->next->content;
    ab->a->next->content = temp;
	if(send)
	{
		ab->srcs[0]++;
		ft_putstr_fd("sa\n", 1);
	}
}
void sb(t_ab *ab, bool send)
{
    int temp;
    if(!ab || !ab->b || !ab->b->next)
        return ;
    temp = ab->b->content;
    ab->b->content = ab->b->next->content;
    ab->b->next->content = temp;
	if (send)
	{
		ab->srcs[1]++;
		ft_putstr_fd("sb\n", 1);
	}
}
void ss(t_ab *ab)
{
    if(!ab)
        return ;
    sa(ab, false);
    sb(ab, false);
    ab->srcs[2]++;
	ft_putstr_fd("ss\n", 1);
}