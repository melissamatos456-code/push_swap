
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

int	main(void)
{
	t_ab	ab;

	ft_stack_init(&ab);
	ft_stack_add_back(&ab.a, ft_stack_new(3));
	ft_stack_add_back(&ab.a, ft_stack_new(8));
	ft_stack_add_back(&ab.a, ft_stack_new(5));
	ft_stack_add_back(&ab.b, ft_stack_new(2));
	ft_stack_add_back(&ab.b, ft_stack_new(6));
	ft_stack_add_back(&ab.b, ft_stack_new(9));
	printf("Estado inicial:\n");
	print_stacks(&ab);
	printf("SA:\n");
	sa(&ab);
	print_stacks(&ab);
	printf("SB:\n");
	sb(&ab);
	print_stacks(&ab);
	printf("SS:\n");
	ss(&ab);
	print_stacks(&ab);
	printf("RA:\n");
	ra(&ab);
	print_stacks(&ab);
	printf("RB:\n");
	rb(&ab);
	print_stacks(&ab);
	printf("RR:\n");
	rr(&ab);
	print_stacks(&ab);
	printf("RRA:\n");
	rra(&ab);
	print_stacks(&ab);
	printf("RRB:\n");
	rrb(&ab);
	print_stacks(&ab);
	printf("RRR:\n");
	rrr(&ab);
	print_stacks(&ab);
	printf("PB:\n");
	pb(&ab);
	print_stacks(&ab);
	printf("PA:\n");
	pa(&ab);
	print_stacks(&ab);
	ft_stack_clear(&ab.a);
	ft_stack_clear(&ab.b);
	return (0);
}

