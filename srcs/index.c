/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:28 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:34:29 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stack_index(t_stack *stack)
{
    t_stack *current;
    t_stack *temp;
    int count;

    if (!stack)
		return ;
    current = stack;
    while(current)
    {
        temp = stack;
        count = 0;
        while(temp)
        {
            if(current->content > temp->content)
                count++;
            temp = temp->next;
        }
        current->index = count;
        current = current->next;
    }
}
