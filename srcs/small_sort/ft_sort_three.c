/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_three.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:46 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/19 15:01:36 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_get_indexes(t_stack *a, int *first, int *second, int *third)
{
	*first = a->index;
	*second = a->next->index;
	*third = a->next->next->index;
}

void	ft_sort_three(t_ab *ab)
{
	int		first;
	int		second;
	int		third;

    if (!ab || !ab->a || !ab->a->next || !ab->a->next->next)
		return ;
    ft_get_indexes(ab->a, &first, &second, &third);
    if (first < second && second < third)
		return ;
    if (first > second && second < third && first < third)
		sa(ab, true);
	else if (first < second && second > third && first < third)
	{
		rra(ab, true);
		sa(ab, true);
	}
	else if (first < second && second > third && first > third)
		rra(ab, true);
	else if (first > second && second < third && first > third)
		ra(ab, true);
	else
	{
		sa(ab, true);
		rra(ab, true);
	}
}
