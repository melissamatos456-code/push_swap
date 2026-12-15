#include "push_swap.h"

void ra(t_ab *ab)
{
    t_stack *temp;
    t_stack *last;

    if(!ab || !ab->a || !ab->a->next)
        return ;
    temp = ab->a;
    ab->a = ab->a->next;
    last = ft_stack_last(ab->a);
    last->next = temp;
    temp->next = NULL;
    ab->srcs[5]++;
}
void rb(t_ab *ab)
{
    t_stack *temp;
    t_stack *last;

    if(!ab || !ab->b || !ab->b->next)
        return ;
    temp = ab->b;
    ab->b = ab->b->next;
    last = ft_stack_last(ab->b);
    last->next = temp;
    temp->next = NULL;
    ab->srcs[6]++;
}
void rr(t_ab *ab)
{
    if (!ab)
        return ;
    ra(ab);
    rb(ab);
    ab->srcs[7]++;
}