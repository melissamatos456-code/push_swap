/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dispatch.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:41 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/19 15:10:02 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_dispatch_small(t_ab *ab, int size)
{
	if (size == 2)
		ft_sort_two(ab);
	else if (size == 3)
		ft_sort_three(ab);
	else if (size == 4)
		ft_sort_four(ab);
	else if (size == 5)
		ft_sort_five(ab);
}

static void	ft_dispatch_large(t_ab *ab)
{
	if (ab->strategy == SIMPLE)
	{
		// chamar algoritmo simple
	}
	else if (ab->strategy == MEDIUM)
	{
		//chamar 
	}
	else if (ab->strategy == COMPLEX)
	{
		// chamar algoritmo complex
	}
	else if (ab->strategy == ADAPTIVE)
	{
		// escolher algoritmo automaticamente
	}
}

void	ft_dispatch(t_ab *ab)
{
	int size;

	if(!ab)
		return ;
	if (ft_stack_is_sorted(ab->a))
    	return ;
	size = ft_stack_size(ab->a);
	if(size <= 1)
		return ;
	if (size <= 5)
		ft_dispatch_small(ab, size);
	else 
		ft_dispatch_large(ab);
}
