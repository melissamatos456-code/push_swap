/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:31 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 18:20:50 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ab ab;
	int start;
	
	if(argc == 1)
		return(0);
	ft_stack_init(&ab);
	start = ft_flags(&ab, argc, argv);
	if(start == -1 || start == argc)
	{
		ft_error();
		return(1);
	}
	if(ft_parse(&ab, argc, argv, start) == -1)
		return(1);
	ft_stack_index(ab.a);
	ab.order = ft_stack_disorder(ab.a);
	ft_dispatch(&ab);
	ft_bench_display(&ab);
	ft_stack_clear(&ab.a);
	ft_stack_clear(&ab.b);
	return(0);
}
