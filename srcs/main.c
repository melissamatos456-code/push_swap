/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:31 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:34:32 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ab ab;

	ft_stack_init(&ab);
	(void)argc;
	(void)argv;
	if (ft_check_flags_bench(NULL, argc, argv) == -1)
		write(1, "Error\n", 6);
	else
		ft_putendl_fd("makefile ok", 1);
	return (0);
}