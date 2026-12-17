#include "push_swap.h"

void    e_simple(t_stack **a, t_stack **b)
{
    int min_index;
    int size;
    if (!a || !*a || !(*a)->next)
        return ;
    if (ft_stack_size(*a) == 2)
	{
        sort_two(a);
        return ;
    }
    while (ft_stack_size(*a) > 3)
    {
        size = ft_stack_size(*a);
        min_index = find_min(*a);
        if (min_index <= size / 2)
        {
            while (min_index-- > 0)
                ra(a);
        }
        else
        {
            while (min_index++ < size)
                rra(a);
        }
        pb(a, b);
    }
    ft_sort_three(a);
    while (*b)
        pa(a, b);
}