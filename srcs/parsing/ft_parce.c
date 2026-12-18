/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parce.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:27 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 12:33:28 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_parse(t_ab *ab, int argc, char **argv)
{
    char **args;
    char *result;
    int i;
    t_stack *new;

    if (!ab || !argv || argc < 2)
        return (0);
    result = ft_join_args(argc, argv);
    if (!result)
		return (-1);
    args = ft_split(result, ' ');
    free(result);
    if(!args)
        return(-1);
    i = 0;
    while(args[i])
    {
        if(!ft_validate_int(args[i]))
        {   
            ft_parse_clean(args, ab);
            return(-1);
        }
        new = ft_stack_new(ft_parse_number(args[i]));
        if(!new)
            {
                ft_parse_clean(args, ab);
                return (-1);
            }
        ft_stack_add_back(&ab->a, new);
        i++;
    }
    if (ft_check_duplicates(ab->a))
    {
        ft_parse_clean(args, ab);
        return(-1);
    }
    ft_free_split(args);
    return(0);
}
