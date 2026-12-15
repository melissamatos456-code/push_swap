#include "push_swap.h"

t_stack *ft_stack_last(t_stack *stack)
{
    if(!stack)
        return(NULL);
    while(stack->next != NULL)
        stack = stack->next;
    return(stack);
}