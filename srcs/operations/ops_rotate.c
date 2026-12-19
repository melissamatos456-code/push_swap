/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:51 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/19 14:54:44 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ra(t_ab *ab, bool send)
{
    t_stack *temp;
    t_stack *last;

    if(!ab || !ab->a || !ab->a->next)
        return ;
    temp = ab->a;
    ab->a = ab->a->next;
    last = ft_stack_last(ab->a);
    last->next = temp;
    temp->next = NULL;
	if(send)
	{
		ab->srcs[5]++;
		ft_putstr_fd("ra\n", 1);
	}
}
void rb(t_ab *ab, bool send)
{
    t_stack *temp;
    t_stack *last;

    if(!ab || !ab->b || !ab->b->next)
        return ;
    temp = ab->b;
    ab->b = ab->b->next;
    last = ft_stack_last(ab->b);
    last->next = temp;
    temp->next = NULL;
	if(send)
	{
		ab->srcs[6]++;
		ft_putstr_fd("rb\n", 1);
	}
}
void rr(t_ab *ab)
{
    if (!ab)
        return ;
    ra(ab, false);
    rb(ab,	false);
    ab->srcs[7]++;
	ft_putstr_fd("rr\n", 1);
}