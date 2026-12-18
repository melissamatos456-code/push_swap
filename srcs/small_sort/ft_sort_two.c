#include "push_swap.h"

void	ft_sort_two(t_ab *ab)
{  
    if(!ab)
        return ;
    if (!ft_stack_is_sorted(ab->a))
        sa(ab);
}