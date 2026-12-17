#include "push_swap.h"

int ft_check_duplicates(t_stack *stack)
{
    t_stack *current;
    t_stack *temp;

    if (!stack)
        return (0);
    current = stack;
    while(current)
    {
        temp =current->next;
        while (temp)
        {
            if(current->content == temp->content)
                return(1);
            temp = temp->next;
        }
        current = current->next;
    }
    return(0);
}