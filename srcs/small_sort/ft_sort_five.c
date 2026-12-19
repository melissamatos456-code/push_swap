/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_five.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:41 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/19 15:00:37 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_stack_min_position(t_stack *stack)
{
    t_stack *current;
    int     position;
    int     min_position;
    int     min;

    if(!stack)
        return(-1);
    current = stack;
    min = stack->content;
    position = 0;
    min_position = 0;
    while(current)
    {
        if(current->content < min)
        {
            min = current->content;
            min_position = position;
        }
        current = current->next;
        position++;
    }
    return(min_position);
}

static void	ft_min_to_top(t_ab *ab)
{
	int	min_position;
    int size;

    if (!ab || !ab->a)
	    return ;
	min_position = ft_stack_min_position(ab->a);
    size = ft_stack_size(ab->a);
	if (min_position <= size/2)
	{
		while (min_position > 0)
        {
			ra(ab, true);
            min_position--;
        }
	}
	else
	{
		while (min_position < size)
        {
			rra(ab, true);
            min_position++;
        }
	}
}
void	ft_sort_five(t_ab *ab)
{
    if(!ab)
        return ;
    ft_min_to_top(ab);
    pb(ab);
    ft_min_to_top(ab);
    pb(ab);
    ft_sort_three(ab);
    pa(ab);
    pa(ab);
}