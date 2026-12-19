/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:45 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/19 14:32:03 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void pa(t_ab *ab)
{
    t_stack *temp;

    if(!ab || !ab->b)
        return ;
    temp = ab->b;
    ab->b = ab->b->next;
    temp->next = ab->a;
    ab->a = temp;
    ab->srcs[3]++;
	ft_putstr_fd("pa\n", 1);
}
void pb(t_ab *ab)
{
    t_stack *temp;

    if(!ab || !ab->a)
        return ;
    temp = ab->a;
    ab->a = ab->a->next;
    temp->next = ab->b;
    ab->b = temp;
    ab->srcs[4]++;
	ft_putstr_fd("pb\n", 1);
}