/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parce.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:27 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 17:20:52 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_parse(t_ab *ab, int argc, char **argv, int start)
{
    char **args;
    char *result;

    if (!ab || !argv)
        return (0);
    result = ft_join_args(argc, argv, start);
    if (!result)
	{
		ft_error();
		return (-1);
	}
    args = ft_split(result, ' ');
    free(result);
    if(!args)
	{
		ft_error();
        return(-1);
	}
	return (ft_parse_build(ab, args));
}
