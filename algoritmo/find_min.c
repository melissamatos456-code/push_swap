#include "push_swap.h"

int find_min(t_stack *a)//explicação similar ao find_max
{
    int i;
    int val;
    int i_re;

    if (!a)
        return (-1);
    val = a->content;
    i_re = 0;
    i = 0;
    while (a)
    {
        if (a->content < val)
        {
            val = a->content;
            i_re = i;
        }
        a = a->next;
        i++;
    }
    return (i_re);
}
