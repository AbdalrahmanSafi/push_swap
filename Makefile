NAME = push_swap.a
PROGRAM = push_swap
BONUS_PROGRAM = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = validation.c \
       validation2.c \
       push_swap_util.c \
	   swap.c \
	   push.c \
	   rotate.c \
	   reverse_rotate.c \
	   algo_simple.c \
	   algo_medium.c \
	   algo_complex.c \
	   algo_adaptive.c \
	   algo_simple_util.c \
	   doubly_list_utils1.c \
	   doubly_list_utils2.c \
	   print_bench.c \
	   algo_medium.c \
	   algo_medium_util1.c \
	   algo_medium_util2.c \
	   algo_sort_three.c \
	   algo_sort_five.c \
	   algo_medium_re_push_to_a.c\
	   algo_complex.c\
	   algo_complex_utils.c\
	   algo_complex_move.c\
	   algo_complex_check.c\
	   algo_complex_small.c\
	   algo_complex_ops.c\
	   algo_complex_ops2.c

SRCS_BONUS = checker.c \
	get_next_line.c \
	checker_validatoin_utils.c \
	checker_args_parsing.c \
	checker_ops_parsing.c \
	checker_args_parsing_2.c

OBJS = $(SRCS:.c=.o)
OBJS_BONUS = $(SRCS_BONUS:.c=.o)

HEADERS = push_swap.h \
          libft/libft.h \
		  checker.h

all: $(PROGRAM)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(PROGRAM): main.c $(NAME) $(LIBFT)
	$(CC) $(CFLAGS) main.c $(NAME) $(LIBFT) -o $(PROGRAM)
	
bonus: $(BONUS_PROGRAM)

$(BONUS_PROGRAM): $(OBJS_BONUS) $(NAME) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS_BONUS) $(NAME) $(LIBFT) -o $(BONUS_PROGRAM)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_BONUS) main.o
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(PROGRAM) $(BONUS_PROGRAM)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
