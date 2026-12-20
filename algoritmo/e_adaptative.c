#include "push_swap.h"

void    e_adaptative(t_stack **a, t_stack **b)
{
    int     size;
    double   disorder;    

    if (!a || !*a || !(*a)->next)
        return ;
    disorder = ft_stack_disorder(*a);
    if (disorder == 0.0)
        return ;
    size = ft_stack_size(*a);
    if (size <= 5 || disorder <= 0.5)
        e_simple(a, b);
        if (size <= 5 || disorder < 0.2)
        e_simple(a, b);
    if (disorder <= 0.2 && disorder < 0.5)
        e_medium(a, b);
    if (disorder > 0.5)
        e_complex(a, b);
}