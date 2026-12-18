#include "push_swap.h"
#include "stdio.h"

int	main(void)
{
	t_stack	*stack;
	t_stack	*temp;

	stack = NULL;
	ft_stack_add_back(&stack, ft_stack_new(50));
	ft_stack_add_back(&stack, ft_stack_new(10));
	ft_stack_add_back(&stack, ft_stack_new(30));
	ft_stack_add_back(&stack, ft_stack_new(-1));
	ft_stack_add_back(&stack, ft_stack_new(50));
	ft_stack_index(stack);
	temp = stack;
	while (temp)
	{
		printf("Content: %d | Index: %d\n",
			temp->content, temp->index);
		temp = temp->next;
	}
	ft_stack_clear(&stack);
	return (0);
}

//cc -Wall -Wextra -Werror -I.. -I../libft \
test_index.c \
../srcs/index.c \
../srcs/stack/ft_stack_new.c \
../srcs/stack/ft_stack_add_back.c \
../srcs/stack/ft_stack_last.c \
../srcs/stack/ft_stack_clear.c \
../srcs/stack/ft_stack_del.c \
../libft/libft.a \
-o test_index