/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_add_front.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:57 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:33:58 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void ft_stack_add_front(t_stack **stack, t_stack *new)
{
    if (!stack || !new)
		return ;
	new->next = *stack;
	(*stack) = new;
}