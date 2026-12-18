/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flags.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:23 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 14:33:19 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_set_strategy(t_ab *ab, char *flag)
{
	if (!ft_strncmp(flag, "--simple", 9))
		ab->strategy = SIMPLE;
	else if (!ft_strncmp(flag, "--medium", 9))
		ab->strategy = MEDIUM;
	else if (!ft_strncmp(flag, "--complex", 10))
		ab->strategy = COMPLEX;
	else if (!ft_strncmp(flag, "--adaptive", 11))
		ab->strategy = ADAPTIVE;
	else
		return (-1);
	return (0);
}

static int ft_check_strategy(t_ab *ab, char *flag, int *strategy_found)
{
	if(*strategy_found)
		return(-1);
	if(ft_set_strategy(ab, flag) == 0)
	{
		*strategy_found = 1;
		return(0);
	}
	return(-1);
}

static int ft_check_bench(t_ab *ab,char *flag, int *bench_found)
{
	if(*bench_found)
		return(-1);
	if(ft_strncmp(flag, "--bench", 7) == 0 && flag[7] == '\0')
	{
		ab->bench = BENCH_ON;
		*bench_found = 1;
		return(0);
	}
	return(-1);
}

int	ft_flags(t_ab *ab, int argc, char **argv)
{
	int i;
	int strategy_found;
	int bench_found;

	if(!ab || argc < 1 || !argv)
		return(-1);
	i = 1;
	strategy_found = 0;
	bench_found = 0;
	while (i < argc && ft_strncmp(argv[i], "--", 2) == 0)
	{
		if(ft_strncmp(argv[i], "--bench", 7) == 0 && argv[i][7] == '\0')
		{
			if (ft_check_bench(ab, argv[i], &bench_found) == -1)
        		return (-1);
		}else{
			if(ft_check_strategy(ab, argv[i], &strategy_found) == -1)
				return(-1);
		}
		i++;
	}
	return(i);
}
