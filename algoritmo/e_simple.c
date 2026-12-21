#include "push_swap.h"

void    ft_is_simple(t_ab *ab)
{
    int max_index;
    int size;

    if ((!ab->a->content) || (ft_stack_size(ab->a) >= 2 && ft_stack_size(ab->a) <= 5))
        return ;
    while (ft_stack_size(ab->a) > 3)
    {
        size = ft_stack_size(ab->a);
        max_index = ft_stack_max_index(ab->a);
        if (max_index <= size / 2)
        {
            while (max_index > 0)
                ra(ab, true);
        }
        else
        {
            while (max_index < size)
                rra(ab, true);
        }
        pb(ab);
    }
    ft_sort_three(ab);
    while (ab->b->content)
        pa(ab);
}