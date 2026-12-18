/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_last.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:10 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:34:11 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *ft_stack_last(t_stack *stack)
{
    if(!stack)
        return(NULL);
    while(stack->next != NULL)
        stack = stack->next;
    return(stack);
}