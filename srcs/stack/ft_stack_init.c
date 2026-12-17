#include "push_swap.h"

void ft_stack_init(t_ab *ab)
{
    int i;
    
    if (!ab)
        return ;
    ab->a = NULL;
    ab->b = NULL;
    ab->strategy = 0;
    ab->bench = 0;
    ab->order = 0.0;
    i = 0;
    while (i < 11)
    {
        ab->srcs[i] = 0;
        i++;
    }
}

