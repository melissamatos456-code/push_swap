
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

//cc -Wall -Wextra -Werror -I.. -I../libft \
test_disorder.c \
../srcs/disorder.c \
../srcs/index.c \
../srcs/stack/ft_stack_new.c \
../srcs/stack/ft_stack_add_back.c \
../srcs/stack/ft_stack_last.c \
../srcs/stack/ft_stack_clear.c \
../srcs/stack/ft_stack_del.c \
../libft/libft.a \
-o test_disorder