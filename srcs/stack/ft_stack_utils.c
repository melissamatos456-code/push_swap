#include "push_swap.h"
//descobre se o stack esta ordenado maior para o menor
int ft_stack_is_sorted(t_stack *stack)
{
    while(stack && stack->next)
    {
        if(stack->content > stack->next->content)
            return(0);
        stack = stack->next;
    }
    return(1);
}
//descobre o menor numero num stack
int ft_stack_min(t_stack *stack)
{
    int min;

    if(!stack)
        return(0);
    min = stack->content;
    while(stack)
    {
        if(stack->content < min)
            min = stack->content;
        stack = stack->next;
    }
    return(min);
}
//descobre o maior numero num stack
int ft_stack_max(t_stack *stack)
{
    int max;

    if(!stack)
        return(0);
    max = stack->content;
    while (stack)
    {
        if(stack->content > max)
            max = stack->content;
        stack = stack->next;
    }
    return(max);
}
