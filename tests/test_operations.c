

#include "push_swap.h"
#include <stdio.h>

static void	print_stacks(t_ab *ab)
{
	t_stack	*temp;

	printf("A: ");
	temp = ab->a;
	while (temp)
	{
		printf("%d ", temp->content);
		temp = temp->next;
	}
	printf("\nB: ");
	temp = ab->b;
	while (temp)
	{
		printf("%d ", temp->content);
		temp = temp->next;
	}
	printf("\n\n");
}

static void	check_counter(t_ab *ab, int index, long expected)
{
	printf("srcs[%d]: %s (actual: %ld, expected: %ld)\n",
		index, ab->srcs[index] == expected ? "OK" : "ERROR",
		ab->srcs[index], expected);
}

static void	test_counters(void)
{
	t_ab	ab;
	int		i;

	ft_stack_init(&ab);
	ft_stack_add_back(&ab.a, ft_stack_new(3));
	ft_stack_add_back(&ab.a, ft_stack_new(8));
	ft_stack_add_back(&ab.b, ft_stack_new(2));
	ft_stack_add_back(&ab.b, ft_stack_new(6));
	sa(&ab);
	sb(&ab);
	ss(&ab);
	pa(&ab);
	pb(&ab);
	ra(&ab);
	rb(&ab);
	rr(&ab);
	rra(&ab);
	rrb(&ab);
	rrr(&ab);
	i = 0;
	while (i < 11)
	{
		check_counter(&ab, i, 2);
		i++;
	}
	ft_stack_clear(&ab.a);
	ft_stack_clear(&ab.b);
}

static void	test_empty_stacks(void)
{
	t_ab	ab;

	ft_stack_init(&ab);
	printf("\n--- EMPTY STACKS ---\n");
	sa(&ab);
	sb(&ab);
	ss(&ab);
	pa(&ab);
	pb(&ab);
	ra(&ab);
	rb(&ab);
	rr(&ab);
	rra(&ab);
	rrb(&ab);
	rrr(&ab);
	print_stacks(&ab);
	ft_stack_clear(&ab.a);
	ft_stack_clear(&ab.b);
}

static void	test_single_element(void)
{
	t_ab	ab;

	ft_stack_init(&ab);
	ft_stack_add_back(&ab.a, ft_stack_new(5));
	ft_stack_add_back(&ab.b, ft_stack_new(9));
	printf("\n--- SINGLE ELEMENT ---\n");
	sa(&ab);
	sb(&ab);
	ss(&ab);
	ra(&ab);
	rb(&ab);
	rr(&ab);
	rra(&ab);
	rrb(&ab);
	rrr(&ab);
	print_stacks(&ab);
	ft_stack_clear(&ab.a);
	ft_stack_clear(&ab.b);
}

int	main(void)
{
	printf("--- COUNTER TESTS ---\n");
	test_counters();
	test_empty_stacks();
	test_single_element();
	return (0);
}

//cc -Wall -Wextra -Werror -I.. -I../libft \
test_operations.c \
../srcs/operations/ops_swap.c \
../srcs/operations/ops_push.c \
../srcs/operations/ops_rotate.c \
../srcs/operations/ops_rev_rotate.c \
../srcs/stack/ft_stack_init.c \
../srcs/stack/ft_stack_new.c \
../srcs/stack/ft_stack_add_back.c \
../srcs/stack/ft_stack_last.c \
../srcs/stack/ft_stack_clear.c \
../srcs/stack/ft_stack_del.c \
../libft/libft.a \
-o test_operations

