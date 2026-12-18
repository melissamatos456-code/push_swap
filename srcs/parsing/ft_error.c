/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_error.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:20 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:33:21 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(void)
{
	write(2, "Error\n", 6);
}

void ft_parse_clean(char **args, t_ab *ab)
{
    ft_error();
    ft_free_split(args);
    ft_stack_clear(&ab->a);
}