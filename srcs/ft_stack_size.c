#include "push_swap.h"

unsigned int	ft_stack_size(t_stack *stack)
{
    unsigned int	i;

	i = 0;
	while (stack != NULL)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}