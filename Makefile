NAME = push_swap
BONUS_NAME = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

COMMON_SRCS = operations/push.c operations/swap.c operations/rotate.c \
	operations/reverse_rotate.c operations/count_op.c \
	stack_utils/stack_add.c stack_utils/stack_remove.c \
	stack_utils/stack_free.c stack_utils/stacks_init.c \
	stack_utils/is_sorted.c \
	parsing/parsing_utils.c parsing/parse_argc.c \
	parsing/parse_argc_utils.c parsing/validate.c \
	sort_algorithms/simple.c sort_algorithms/complex.c \
	sort_algorithms/algorithms_utils/algorithm_utils.c \
	sort_algorithms/algorithms_utils/disorder.c \
        sort_algorithms/medium.c sort_algorithms/adaptive.c \
        parsing/parse_flags.c \
	benchmark/print_bench.c \
	benchmark/benchmark_utils/ft_putchar_fd.c \
	benchmark/benchmark_utils/ft_putstr_fd.c \
	benchmark/benchmark_utils/ft_putnbr_fd.c

MAIN_SRCS = main.c

BONUS_SRCS = bonus/checker_bonus.c bonus/checker_utils.c bonus/execute_op.c \
	get_next_line/get_next_line.c get_next_line/get_next_line_utils.c

COMMON_OBJS = $(COMMON_SRCS:.c=.o)
MAIN_OBJS = $(MAIN_SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

HEADERS	= push_swap.h get_next_line/get_next_line.h

all: $(NAME)

$(NAME): $(COMMON_OBJS) $(MAIN_OBJS)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(MAIN_OBJS) -o $@

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(COMMON_OBJS) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(BONUS_OBJS) -o $@

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(COMMON_OBJS) $(MAIN_OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
