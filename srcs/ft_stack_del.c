#include "push_swap.h"

void ft_stack_del(t_stack *stack)
{
    if(!stack)
        return ;
    free(stack);
}