
#include "push_swap.h"
#include <stdio.h>

static void	print_test(char *name, t_stack *stack)
{
	printf("%s: %.4f\n", name, ft_stack_disorder(stack));
	ft_stack_clear(&stack);
}

int	main(void)
{
	t_stack	*stack;

	stack = NULL;
	ft_stack_add_back(&stack, ft_stack_new(1));
	ft_stack_add_back(&stack, ft_stack_new(2));
	ft_stack_add_back(&stack, ft_stack_new(3));
	ft_stack_index(stack);
	print_test("Ordenada", stack);
	stack = NULL;
	ft_stack_add_back(&stack, ft_stack_new(3));
	ft_stack_add_back(&stack, ft_stack_new(2));
	ft_stack_add_back(&stack, ft_stack_new(1));
	ft_stack_index(stack);
	print_test("Invertida", stack);
	stack = NULL;
	ft_stack_add_back(&stack, ft_stack_new(3));
	ft_stack_add_back(&stack, ft_stack_new(1));
	ft_stack_add_back(&stack, ft_stack_new(2));
	ft_stack_index(stack);
	print_test("Parcial", stack);
	return (0);
}
