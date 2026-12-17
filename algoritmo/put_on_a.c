#include "push_swap.h"

void	put_on_a(t_stack **a, t_stack **b)//** para não sairem da função
{
	int	max;
	int	size;

	if (!a || !b)
		return ;
	while (*b)
	{
		size = ft_stack_size(*b);//recalcular o tamanho de b apos cada volta
		max = find_max(*b);//posição do maximo
		if (max <= size / 2)//metade para cima
		{
			while (max-- > 0)
			    rb(b);//executa o rb pelo tamanho da posição do max
		}
		else
		{
			while (max++ < size)
				rrb(b);
		}
		pa(a, b);
	}
}