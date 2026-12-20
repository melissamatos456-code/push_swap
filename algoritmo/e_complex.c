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
    return((index >> bit) & 1);//devolve ultima posição: 0 par ou 1 impar, mesmo em numeros negativos
}

void spliting(t_stack **a, t_stack **b, int bit, int size)
{
    int count;

    count = 0;
    while (count < size)
    {
        if (get_bit((*a)->index, bit) == 1)
            ra(a);
        if (get_bit((*a)->index, bit) == 0)
            pb(a, b);
        count++;
    }
}

void e_complex(t_stack **a, t_stack **b)
{
    int p_i;//separar p_i
    int size;
    int bits;

    if (!a || !*a || !(*a)->next)
        return ;
    assign_index(*a);//para não percorrer os 32 bits completos
    p_i = 0;
    size = stack_size(*a);
    bits = check_bits(size);
    while (p_i < bits)
    {
        spliting(a, b, p_i, size);
        while (*b)
            pa(a, b);
        p_i++;
    }
}