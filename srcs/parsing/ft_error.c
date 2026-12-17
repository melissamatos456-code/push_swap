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