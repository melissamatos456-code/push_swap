/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:33:31 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/18 14:45:12 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ft_join_args(int argc, char **argv, int start)
{
    char *result;
    char  *temp;
    int i;

    result = ft_calloc(1, sizeof(char));
    if (!result)
        return(NULL);
    i = start;
    while (i < argc)
    {
        temp = ft_strjoin(result, " ");
        free(result);
        if (!temp)
            return (NULL);
        result = ft_strjoin(temp, argv[i]);
        free(temp);
        if (!result)
            return (NULL);
        i++;
    }
    return(result);
}
void ft_free_split(char **args)
{
    int i;

    if (!args)
        return ;
    i = 0;
    while(args[i])
    {
        free(args[i]);
        i++;
    }
    free(args);
}
int	ft_validate_number(const char *str)
{
    int j;
    if (!str || !str[0])
		return (0);
    if ((str[0] == '-' || str[0] == '+') && !str[1])
        return (0);
    j = 0;
    if (str[0] == '-' || str[0] == '+')
        j = 1;
    while (str[j])
    {
        if (!ft_isdigit(str[j]))
            return (0);
        j++;
    }
    return (1);
}

int ft_validate_int(const char *str)
{
    int	i;
	int		sign;
	long	result;

    if (!str || !ft_validate_number(str))
		return (0);
	i = 0;
	sign = 1;
	result = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i++] == '-')
			sign = -sign;
	}
	while (str[i])
	{
	    if (result > (2147483647L + (sign == -1))
			/ 10)
			return (0);
		result = result * 10 + (str[i++] - '0');
		if (result > 2147483647L + (sign == -1))
			return (0);
	}
	return (1);
}
long	ft_parse_number(const char *str)
{
    int		i;
    int		sign;
    long	result;

    if(!str)
        return(0);
    i = 0;
    sign = 1;
    result = 0;
    if (str[i] == '+' || str[i] == '-')
	{
		if (str[i++] == '-')
			sign = -sign;
	}
    while(str[i])
        result = result * 10 + (str[i++] - '0');
    return (result * sign);
}