#include "push_swap.h"

void	ft_stack_clear(t_stack **stack)
{
    t_stack *temp;

	if (!stack)
		return ;
	while (*stack)
	{
		temp = (*stack)->next;
		ft_stack_del(*stack);
		*stack = temp;
	}
}
