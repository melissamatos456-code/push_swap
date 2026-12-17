#include "push_swap.h"

void assign_index(t_stack *a)
{
    t_stack *this;
    t_stack *that;
    int     index;

    this = a;
    while (this)
    {
        index = 0;
        that = a;
        while (that)
        {
            if (that->content < this->content)
                index++;
            that = that->next;
        }
        this->index = index;
        this = that->next;
    }
}