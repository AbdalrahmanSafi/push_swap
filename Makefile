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
	   algo_adaptive.c

OBJS = $(SRCS:.c=.o)

HEADERS = push_swap.h \
          validation.h \
          libft/libft.h \
		  rules.h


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