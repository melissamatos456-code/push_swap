/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:30 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:32:31 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_bench_total(t_ab *ab)
{
	long total;
	long *ops;
	int i;

	if(!ab)
		return(0);
	total = 0;
	i = 0;
	ops = ab->srcs;
	while(i < 11)
	{
		total += ops[i];
		i++;
	}
	return(total);
}

char	*ft_bench_strategy(int strategy)
{
	if (strategy == SIMPLE)
		return ("Simple");
	else if (strategy == MEDIUM)
		return ("Medium");
	else if (strategy == COMPLEX)
		return ("Complex");
	else if (strategy == ADAPTIVE)
		return ("Adaptive");
	return ("Unknown");
}

void	ft_bench_disorder(double order)
{
	long	percent;

	percent = (long)(order * 10000 + 0.5);
	ft_bench_putlong(percent/100 , 2);
	ft_putstr_fd(".", 2);
	if(percent %100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(percent % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static	void	print_number(long number, int fd)
{
	char	c;

	if (number >= 10)
		print_number(number / 10, fd);
	c = (number % 10) + '0';
	write(fd, &c, 1);
}

void	ft_bench_putlong(long number, int fd)
{
	if (number < 0)
	{
		write(fd, "-", 1);
		number = number * -1;
	}
	print_number(number, fd);
}