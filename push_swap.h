/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:34:37 by lmiloski          #+#    #+#             */
/*   Updated: 2026/12/19 14:46:18 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "libft.h"
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>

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
int             ft_parse(t_ab *ab, int argc, char **argv, int start);
void            ft_free_split(char **args);
char 			*ft_join_args(int argc, char **argv, int start);
int 			ft_validate_number(const char *str);
int             ft_validate_int(const char *str);
long	        ft_parse_number(const char *str);
int				ft_parse_build(t_ab *ab, char **args);
//parse functions check
int             ft_check_duplicates(t_stack *stack);
//flags
int				ft_flags(t_ab *ab, int argc, char **argv);
//error
void	        ft_error(void);
void            ft_parse_clean(char **args, t_ab *ab);
//função de operação
void            sa(t_ab *ab, bool send);
void            sb(t_ab *ab, bool send);
void            ss(t_ab *ab);
void            pa(t_ab *ab);
void            pb(t_ab *ab);
void            ra(t_ab *ab, bool send);
void            rb(t_ab *ab, bool send);
void            rr(t_ab *ab);
void            rra(t_ab *ab, bool send);
void            rrb(t_ab *ab, bool send);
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
//bench
long			ft_bench_total(t_ab *ab);
char			*ft_bench_strategy(int strategy);
void			ft_bench_disorder(double order);
void			ft_bench_putlong(long number, int fd);
void			ft_bench_display(t_ab *ab);

#endif