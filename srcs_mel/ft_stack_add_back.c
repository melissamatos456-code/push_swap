#include "push_swap.h"

void ft_stack_add_back(t_stack **stack, t_stack *new)
{
    t_stack *last;

    if(!stack || !new)
        return ;
    if(!*stack)
    {
        *stack = new;
        return ;
    }
    last = ft_stack_last(*stack);
    last->next = new;
}
