#include "push_swap.h"

void e_medium(t_ab *ab)
{
    int min_index;
    if (ab->a == NULL || ab->a->next == NULL)
        return ;
    min_index = find_min(&(ab->a->content), ft_stack_size(ab->a));
    if (min_index > ft_stack_size(ab->a) / min_index)
    {

    }
}