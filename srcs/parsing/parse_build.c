#include "push_swap.h"

static int	ft_parse_add(t_ab *ab, char *arg)
{
	t_stack *new;

	if(!ft_validate_int(arg))
		return(-1);
	new = ft_stack_new(ft_parse_number(arg));
	if(!new) 
		return(-1);
	ft_stack_add_back(&ab->a, new);
	return(0);
}

int	ft_parse_build(t_ab *ab, char **args)
{
	int i;

	if(!ab || !args)
		return(-1);
	i = 0;
	while(args[i])
	{
		if(ft_parse_add(ab, args[i]) == -1)
		{
			ft_parse_clean(args, ab);
			return(-1);
		}
		i++;
	}
	if (ft_check_duplicates(ab->a))
    {
    	ft_parse_clean(args, ab);
    	return(-1);
	}
	ft_free_split(args);
	return(0);
}

