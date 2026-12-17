#include "push_swap.h"

/*
int check_bits(int size)
{
    int index_max;
    int bits;

    bits = 0;
    index_max = size - 1;
    while (index_max >> bits != 0)//vê o index_max em binario e diminui uma casa decimal ate acabar ele
        bits++;
    return (bits);
}
*/
int get_bit(int index, int bit)
{
    return((index >> bit) & 1);//devolve 0 par ou 1 impar
}

void spliting(t_stack **a, t_stack **b, int bit, int size)
{
    int count;

    count = 0;
    while (count < size)
    {
        if (get_bit((*a)-index, bit) == 0)
            pb(a, b);
        if (get_bit((*a)->index, bit) == 1)
            ra(a);
        count++;
    }
}

void e_complex(t_stack **a, t_stack **b)
{
    int i;
    int j;
    int size;
    int bits;

    if (!a || !*a)
        return ;
    assign_index(*a);
    while (i < bits)
}