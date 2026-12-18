NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

INCLUDES	= -I. -I$(LIBFT_DIR)

SRCS		= $(STACK_SRCS) \
			  $(OPS_SRCS) \
			  $(PARSING_SRCS) \
			  $(CORE_SRCS) \
			  $(SMALL_SORT_SRCS) \
			  $(DISPATCHER_SRCS) \
				$(BENCH_SRCS)

STACK_SRCS	= srcs/stack/ft_stack_new.c \
			  srcs/stack/ft_stack_add_back.c \
			  srcs/stack/ft_stack_add_front.c \
			  srcs/stack/ft_stack_clear.c \
			  srcs/stack/ft_stack_del.c \
			  srcs/stack/ft_stack_init.c \
			  srcs/stack/ft_stack_last.c \
			  srcs/stack/ft_stack_size.c \
			  srcs/stack/ft_stack_utils.c

OPS_SRCS	= srcs/operations/ops_push.c \
			  srcs/operations/ops_rev_rotate.c \
			  srcs/operations/ops_rotate.c \
			  srcs/operations/ops_swap.c

PARSING_SRCS	=	srcs/parsing/ft_error.c \
					srcs/parsing/ft_flags.c \
					srcs/parsing/ft_parce.c \
					srcs/parsing/parse_utils.c \
					srcs/parsing/parse_check.c \
					srcs/parsing/parse_build.c

SMALL_SORT_SRCS	= srcs/small_sort/ft_sort_two.c \
				  srcs/small_sort/ft_sort_three.c \
				  srcs/small_sort/ft_sort_four.c \
				  srcs/small_sort/ft_sort_five.c

CORE_SRCS	= srcs/disorder.c \
			  srcs/index.c \
			  srcs/main.c

DISPATCHER_SRCS	= srcs/dispatcher/ft_dispatch.c

BENCH_SRCS	=	srcs/benchmark/ft_bench.c \
				srcs/benchmark/ft_bench_utils.c

OBJS		= $(SRCS:.c=.o)

all:$(NAME)

$(NAME): $(OBJS) 
	@$(MAKE) -C $(LIBFT_DIR)
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c push_swap.h
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean: 
	@$(MAKE) -C $(LIBFT_DIR) clean
	@rm -f $(OBJS)

fclean: clean
	@$(MAKE) -C $(LIBFT_DIR) fclean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re