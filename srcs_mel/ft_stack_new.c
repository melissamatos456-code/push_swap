#include "push_swap.h"

t_stack *ft_stack_new(int content)
{
    t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->content = content;
    new->index = 0;
	new->next = NULL;
	return (new);
}