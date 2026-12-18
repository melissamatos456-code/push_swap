/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_add_back.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:55 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:33:56 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ft_stack_add_back(t_stack **stack, t_stack *new)
{
    t_stack *last;

    if(!stack || !new)
        return ;
    if(!*stack)
    {
        *stack = new;
        return ;
    }
    last = ft_stack_last(*stack);
    last->next = new;
}
