
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "libft.h"
#include <stdlib.h>
#include <unistd.h>

# define SIMPLE       1
# define MEDIUM       2
# define COMPLEX      3
# define ADAPTIVE     4

# define BENCH_OFF    0
# define BENCH_ON     1
//stack struct(o que é suposto ter em casa stack)
typedef struct s_stack
{
    int             content;
    int             index;
    struct s_stack  *next;
}   t_stack;
//stack "lista", trabalhamos com os dois stacks
typedef struct s_ab
{
    t_stack *a;
    t_stack *b;
    int strategy;
    int bench;
    long srcs[11];
    double order;
}   t_ab;
//stack funcitons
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
//parse functions utils
int             ft_parse(t_ab *ab, int argc, char **argv);
void            ft_free_split(char **args);
char	        *ft_join_args(int argc, char **argv);
int	            ft_validate_number(char *str);
int             ft_validate_int(const char *str);
long	        ft_parse_number(const char *str);
//parse functions check
int             ft_check_duplicates(t_stack *stack);
//error
void	        ft_error(void);
void            ft_parse_clean(char **args, t_ab *ab);
//função de operação
void            sa(t_ab *ab);
void            sb(t_ab *ab);
void            ss(t_ab *ab);
void            pa(t_ab *ab);
void            pb(t_ab *ab);
void            ra(t_ab *ab);
void            rb(t_ab *ab);
void            rr(t_ab *ab);
void            rra(t_ab *ab);
void            rrb(t_ab *ab);
void            rrr(t_ab *ab);
//Small sorts
void	        ft_sort_two(t_ab *ab);
void	        ft_sort_three(t_ab *ab);
void    		ft_sort_four(t_ab *ab);
void	        ft_sort_five(t_ab *ab);
//index
void	        ft_stack_index(t_stack *stack);
//desordem
double	        ft_stack_disorder(t_stack *stack);
//dispatcher
void			ft_dispatch(t_ab *ab);
#endif