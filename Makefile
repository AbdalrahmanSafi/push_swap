NAME = push_swap.a
PROGRAM = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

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



OBJS = $(SRCS:.c=.o)

HEADERS = push_swap.h \
          libft/libft.h \

all: $(PROGRAM)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

$(PROGRAM): main.c $(NAME) $(LIBFT)
	$(CC) $(CFLAGS) main.c $(NAME) $(LIBFT) -o $(PROGRAM)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(PROGRAM)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re