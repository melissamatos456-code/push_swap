/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_clear.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:00 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:34:01 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stack_clear(t_stack **stack)
{
    t_stack *temp;

	if (!stack)
		return ;
	while (*stack)
	{
		temp = (*stack)->next;
		ft_stack_del(*stack);
		*stack = temp;
	}
}
