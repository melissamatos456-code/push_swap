#include "push_swap.h"

int for_mm(t_stack **ab)
{
    int total;

    total = ft_stack_size(*ab);
    if (total % 5 == 0)
        return (0);
    if ((total + 1) % 5 == 0)
        return (1);
    if ((total - 1) % 5 == 0)
        return (-1);
    if ((total + 2) % 5 == 0)
        return (2);
    if ((total - 2) % 5 == 0)
        return (-2);
    return (0);
}
// mm = menos ou mais
//maior distancia entre um divisivel por 5 e um não divisivel e 2

int to_chunk(t_stack **ab)
{
    int total;
    int chunk;
    int ajust;

    total = ft_stack_size(*ab);
    ajust = for_mm(*ab);
    if (ajust < 0)
        total = total + ajust;
    chunk = total / 5;
    if (chunk == 0)
        chunk = 1;
    return (chunk);
}

void e_medium(t_stack **a, t_stack **b)
{
    int i;//pra fazer contagem
    int chunk;//para dividir em blocos

    if (!a || !*a)
        return ;
    assign_index(*a);
    chunk = to_chunk(*a);
    i = 0;
    while (*a)
    {
        if ((*a)->index = i)
        {
            pb(a, b);
            rb(b);
            i++;
        }
        else if ((*a)->index = i + chunk)
        {
            pb(a, b);
            i++;
        }
        else
            ra(a);
    }
    put_on_a(a, b);
}