
#include "push_swap.h"

int	main(void)
{
	t_ab	ab;

	ft_stack_init(&ab);
	ab.bench = BENCH_ON;
	ab.strategy = ADAPTIVE;
	ab.order = 0.678;
	ab.srcs[0] = 4;
	ab.srcs[1] = 2;
	ab.srcs[2] = 0;
	ab.srcs[3] = 20;
	ab.srcs[4] = 20;
	ab.srcs[5] = 30;
	ab.srcs[6] = 15;
	ab.srcs[7] = 10;
	ab.srcs[8] = 12;
	ab.srcs[9] = 8;
	ab.srcs[10] = 4;
	ft_bench_display(&ab);
	return (0);
}
//cc -Wall -Wextra -Werror -I.. -I../libft \
test_bench.c \
../srcs/benchmark/ft_bench.c \
../srcs/benchmark/ft_bench_utils.c \
../srcs/stack/ft_stack_init.c \
../libft/libft.a \
-o test_bench
