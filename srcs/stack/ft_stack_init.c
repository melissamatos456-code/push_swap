/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_init.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:06 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:34:07 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ft_stack_init(t_ab *ab)
{
    int i;
    
    if (!ab)
        return ;
    ab->a = NULL;
    ab->b = NULL;
    ab->strategy = ADAPTIVE;
    ab->bench = BENCH_OFF;
    ab->order = 0.0;
    i = 0;
    while (i < 11)
    {
        ab->srcs[i] = 0;
        i++;
    }
}

