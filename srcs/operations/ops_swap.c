/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:53 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:32:54 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sa(t_ab *ab)
{
    int temp;
    if(!ab || !ab->a || !ab->a->next)
        return ;
    temp = ab->a->content;
    ab->a->content = ab->a->next->content;
    ab->a->next->content = temp;
    ab->srcs[0]++;
}
void sb(t_ab *ab)
{
    int temp;
    if(!ab || !ab->b || !ab->b->next)
        return ;
    temp = ab->b->content;
    ab->b->content = ab->b->next->content;
    ab->b->next->content = temp;
    ab->srcs[1]++;
}
void ss(t_ab *ab)
{
    if(!ab)
        return ;
    sa(ab);
    sb(ab);
    ab->srcs[2]++;
}