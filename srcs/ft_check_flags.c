#include "push_swap.h"

static int ft_strategy(t_ab *a, int n_strategy)
{
    if (a->strategy != 0)
        return (-1);
    a->strategy = n_strategy;
    return (1);
}
/*
int ft_has_strategy(t_ab *a, int *has)
{
    if (a->strategy != 0)
    {
        *has = 1;
        return (1);
    }
    return (0);
}
*/
static int ft_flags(t_ab *a, char *arg) 
{
    if (!ft_strncmp(arg, "--simple", 9))
        return (ft_strategy(a, 1));
    if (!ft_strncmp(arg, "--medium", 9))
        return (ft_strategy(a, 2));
    if (!ft_strncmp(arg, "--complex", 10))
        return (ft_strategy(a, 3));;
    if (!ft_strncmp(arg, "--adaptative", 11))
        return (ft_strategy(a, 4));
    if (!ft_strncmp(arg, "--bench", 9))
    {
        if (a->bench != 0)
            return (-1);
        a->bench = 1;
        return (1);
    }
    return (0);
}

int ft_check_flags_bench(t_ab *a, int argc, char **argv)
{
    int i;
    int has;

    i = 1;
    while (i < argc)
    {
        has = ft_flags(a, argv[i]);
        if (has == -1)
            return (-1);
        if (has == 0)
            break ;
        i++;
    }
    return (i);
}
