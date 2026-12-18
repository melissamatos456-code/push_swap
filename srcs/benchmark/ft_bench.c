/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:33 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 17:47:01 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_bench_operations(t_ab *ab)
{
	int i;
	
	if(!ab)
		return;
	char	*ops[11] = {
	"sa", "sb", "ss", "pa", "pb",
	"ra", "rb", "rr", "rra", "rrb", "rrr"
	};

	i = 0;
	while(i < 11)
	{
		ft_putstr_fd(ops[i], 2);
		ft_putstr_fd(": ", 2);
		ft_bench_putlong(ab->srcs[i], 2);
		ft_putstr_fd("\n", 2);
		i++;
	}
}

static char	*ft_bench_complexity(t_ab *ab)
{
	if (!ab)
		return ("Unknown");
	if (ab->strategy == SIMPLE)
		return ("O(n^2)");
	else if (ab->strategy == MEDIUM)
		return ("O(n√n)");
	else if (ab->strategy == COMPLEX)
		return ("O(n log n)");
	else if (ab->strategy == ADAPTIVE)
	{
		if(ab->order < 0.2) 
			return("O(n^2)");
		else if(ab->order < 0.5)
			return("O(n√n)");
		else
			return("O(n log n)");
	}
	return ("Unknown");

}

void	ft_bench_display(t_ab *ab)
{
	long total;

	if (!ab || ab->bench != BENCH_ON)
		return ;
	total = ft_bench_total(ab);
	ft_putstr_fd("[bench] Strategy: ", 2);
	ft_putstr_fd(ft_bench_strategy(ab->strategy), 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] Complexity: ", 2);
	ft_putstr_fd(ft_bench_complexity(ab), 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] Disorder: ", 2);
	ft_bench_disorder(ab->order);
	ft_putstr_fd("[bench] total: ", 2);
	ft_bench_putlong(total, 2);
	ft_putstr_fd("\n", 2);
	ft_bench_operations(ab);
}
