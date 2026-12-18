/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:48 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:32:49 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void rra(t_ab *ab)
{
    t_stack *temp;
    t_stack *last;

    if (!ab || !ab->a || !ab->a->next)
        return ;
    temp = ft_stack_last(ab->a);
    last = ab->a;
    while(last->next != temp)
        last = last->next;
    last->next = NULL;
    temp->next = ab->a;
    ab->a = temp;
    ab->srcs[8]++;
}
void rrb(t_ab *ab)
{
    t_stack *temp;
    t_stack *last;

    if (!ab || !ab->b || !ab->b->next)
        return ;
    temp = ft_stack_last(ab->b);
    last = ab->b;
    while(last->next != temp)
        last = last->next;
    last->next = NULL;
    temp->next = ab->b;
    ab->b = temp;
    ab->srcs[9]++;
}
void rrr(t_ab *ab)
{
    if(!ab)
        return ;
    rra(ab);
    rrb(ab);
    ab->srcs[10]++;
}