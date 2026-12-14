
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

<<<<<<< HEAD
typedef struct s_ab
{
    t_stack *a;
    t_stack *b;
    int strategy;
    int bench;
    long srcs[11];
    double order;
}   t_ab;

=======
>>>>>>> main
t_stack         *ft_stack_new(int content);
void            ft_stack_add_front(t_stack **stack, t_stack *new);
void            ft_stack_add_back(t_stack **stack, t_stack *new);
unsigned int	ft_stack_size(t_stack *stack);
t_stack         *ft_stack_last(t_stack *stack);
void            ft_stack_del(t_stack *stack);
void	        ft_stack_clear(t_stack **stack);
<<<<<<< HEAD
int             find_min(int* a, int size);
int             ft_check_flags_bench(t_ab *a, int argc, char **argv);
=======

>>>>>>> main

#endif