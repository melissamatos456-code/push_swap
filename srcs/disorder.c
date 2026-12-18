/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:24 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:34:26 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_stack_last_index(t_stack *stack)
{
	t_stack *current;
    int max_index;

    if(!stack)
        return(-1);
    current = stack;
    max_index = stack->index;
    while(current)
    {
        if(current->index > max_index)
            max_index = current->index;
        current = current->next;
    }
    return(max_index);
}
static long	ft_total_pairs(int max_index)
{
    if (max_index <= 0)
		return (0);
	return (((long)max_index + 1) * max_index / 2);
}
static long	ft_count_mistakes(t_stack *stack)
{
    t_stack *current;
    t_stack *temp;
    long mistakes;

    if(!stack)
        return(0);
    current = stack;
    mistakes = 0;
    while(current)
    {
        temp = current->next;
        while (temp)
        {
            if(current->content > temp->content)
                mistakes++;
            temp = temp->next;
        }
        current = current->next;
    }
    return(mistakes);
}

double	ft_stack_disorder(t_stack *stack)
{
    int max_index;
    long pairs;
    long mistakes;

    if(!stack)
        return(0.0);
    max_index = ft_stack_last_index(stack);
    pairs = ft_total_pairs(max_index);
    if(!pairs)
        return(0.0);
    mistakes = ft_count_mistakes(stack);
    return((double)mistakes/pairs);
}