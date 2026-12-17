#include "push_swap.h"

int find_max(t_stack *a)
{
    int i;
    int val;
    int i_re; //index para retornar

    if (!a)
        return (-1);//-1 pois retornamos um inteiro
    val = a->content;
    i_re = 0;
    i = 0;
    while (a)
    {
        if (a->content > val)//usar content para não precisar utilizar o assign_index
        {
            val = a->content;
            i_re = i;
        }
        a = a->next;
        i++;
    }
    return (i_re);
}