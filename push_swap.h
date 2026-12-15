/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 08:30:29 by absafi           #+#    #+#              */
/*   Updated: 2026/12/15 16:09:50 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"

typedef struct s_bench
{
	int		is_bench;
	double	disorder;
	char	*strategy;
	char	*complexity;
}	t_bench;

typedef struct s_doubly
{
	void			*content;
	struct s_doubly	*next;
	struct s_doubly	*prev;
}	t_doubly;

typedef struct s_all
{
	t_list		*a;
	t_list		*b;
	t_bench		*be;
	t_doubly	*ops;
	t_doubly	*tail;
}	t_all;

typedef enum e_loc
{
	TOP_A,
	BOTTOM_A,
	TOP_B,
	BOTTOM_B
}	t_loc;

typedef struct s_chunk
{
	t_loc	loc;
	int		size;
}	t_chunk;

typedef struct s_split
{
	t_chunk	min;
	t_chunk	mid;
	t_chunk	max;
}	t_split;

void		del(void *content);
int			is_all_digits(char *str);
int			entered_algo(char *choice);
double		compute_disorder(t_list *list);
int			is_sorted(t_list *s_a);
void		print_bench(t_bench *bench, t_doubly *ops);
t_doubly	*simple(t_all **all);
t_doubly	*medium(t_all **all);
t_doubly	*complex(t_all **all);
t_doubly	*adaptive(t_all **all);
size_t		first_item_ind(t_list *list, size_t c_ind, size_t cks);
size_t		max_ind(t_list *lst);
int			approximate_sqrt(int value);
void		needed_rotate(t_all **all, t_list **stack, size_t pos, int flag);
int			replace_value_by_ind(t_list *stack_a);
void		rot_down(t_all **all, t_list **stack, size_t size, int flag);
void		rot_up(t_all **all, t_list **stack, size_t size, int flag);
void		swap(t_list **stack);
void		push(t_list **transmitter, t_list **receiver);
void		reverse_rotate(t_list **stack);
void		rotate(t_list **stack);
int			validate_input(int argc, char **argv, t_all **all);
int			parse_token(t_all **all, char **temp);
int			is_duplicated(t_list *result, t_list *before_parse);
int			fail(t_all **all);
size_t		doubly_size(t_doubly *lst);
int			doubly_add_back(t_all **all, char *val);
void		doubly_clear(t_doubly **lst);
t_doubly	*doubly_last(t_doubly *lst);
void		doubly_delone(t_doubly *lst);
void		doubly_replace(t_doubly *left, t_doubly *right, char *val);
t_doubly	*doubly_new(void *content);
t_doubly	*sort_three(int ch, t_all **all);
t_doubly	*sort_five(int ch, t_all **all);
void		algo_medium_re_push_to_a(t_all **all);
size_t		rotate_cost(size_t index, size_t stack_size);
int			node_rank(t_list *node);
t_list		*stack_of(t_all **all, t_loc loc);
int			front_value(t_all **all, t_loc loc);
t_list		*chunk_head(t_all **all, t_chunk *chunk);
int			chunk_max(t_all **all, t_chunk *chunk);
int			is_chunk_sorted(t_all **all, t_chunk *chunk);
void		normalize_loc(t_all **all, t_chunk *chunk);
void		move_from_to(t_all **all, t_loc from, t_loc to);
void		easy_sort(t_all **all, t_chunk *chunk);
void		op_sa(t_all **all);
void		op_pa(t_all **all);
void		op_pb(t_all **all);
void		op_ra(t_all **all);
void		op_rb(t_all **all);
void		op_rra(t_all **all);
void		op_rrb(t_all **all);
void		record_op(t_all **all, char *op);
int			is_in_range(char *numeral);
int			is_duplicate(char **numerals);
int			is_valid_op(char *str);
void		filling_faild(char **numerals, t_list **head);
void		error(void);
void		free_splitted_args(char **args);
char		*join_args(int argc, char **argv);
char		**split_numerals(char *str);
t_list		*fill_stack_a(int argc, char **argv);
char		*get_next_line(int fd, t_list **ops);
void		add_op(char *op_str, t_list **ops, t_list **a, t_list **b);
t_list		*ops_parser(t_list **a, t_list **b);
void		is_valid_checker(int argc, char **argv, t_all **all);
void		parse_token_fail(t_all **all, int *content, char **temp);
int			check_int_max(char *val);
#endif
