
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "libft.h"
#include <stdlib.h>

typedef struct s_stack
{
    int             content;
    int             index;
    struct s_stack  *next;
}   t_stack;

typedef struct s_ab
{
    t_stack *a;
    t_stack *b;
    int strategy;
    int bench;
    long srcs[11];
    double order;
}   t_ab;

t_stack         *ft_stack_new(int content);
void            ft_stack_add_front(t_stack **stack, t_stack *new);
void            ft_stack_add_back(t_stack **stack, t_stack *new);
unsigned int	ft_stack_size(t_stack *stack);
t_stack         *ft_stack_last(t_stack *stack);
void            ft_stack_del(t_stack *stack);
void	        ft_stack_clear(t_stack **stack);
void            ft_stack_init(t_ab *ab);
int             ft_stack_is_sorted(t_stack *stack);
int             ft_stack_min(t_stack *stack);
int             ft_stack_max(t_stack *stack);
int             find_min(t_stack *a);
int             find_max(t_stack *a);
int             ft_check_flags_bench(t_ab *a, int argc, char **argv);

#endif