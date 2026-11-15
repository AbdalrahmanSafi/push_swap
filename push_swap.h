/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 08:30:29 by absafi            #+#    #+#             */
/*   Updated: 2026/11/15 20:39:56 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"

typedef struct s_bench
{
	int		is_bunch;
	double	disorder;
	char	*strategy;
	char	*complexity;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_bench;

typedef struct s_doubly
{
	void			*content;
	struct s_doubly	*next;
	struct s_doubly	*prev;
}	t_doubly;

void		del(void *content);
int			is_all_digits(char *str);
int			entered_algo(char *choice);
double		compute_disorder(t_list *list);
int			is_sorted(t_list *s_a);
void		print_bench(t_bench *bench, t_doubly *ops);
t_doubly	*simple(t_list **s_a, t_bench **bench, t_doubly **ops);
t_doubly	*medium(t_list **s_a, t_bench **bench, t_doubly **ops);
t_doubly	*complex(t_list **list, t_bench **bench);
t_doubly	*adaptive(t_list **s_a, t_bench **be, double dis, t_doubly **ops);
size_t		first_item_ind(t_list *list, size_t c_ind, size_t cks);
size_t		max_ind(t_list *lst);
int			approximate_sqrt(int value);
void		needed_rotate(t_list **lst, size_t pos, t_doubly **ops, int flag);
int			replace_value_by_ind(t_list *stack_a);
void		rot_up(t_list **lst, size_t size, t_doubly **ops, int flag);
void		rot_down(t_list **lst, size_t size, t_doubly **ops, int flag);
void		swap(t_list **stack);
void		push(t_list **transmitter, t_list **receiver);
void		reverse_rotate(t_list **stack);
void		rotate(t_list **stack);
int			validate_input(int arc, char **arv, t_list **res, t_bench **b);
void		validate_input_fail(t_bench **bench);
int			parse_token(t_list **result, char **temp);
int			is_duplicated(t_list *result, t_list *before_parse);
int			fail(t_list **a, t_list **b, t_bench **ben, t_doubly **op);
size_t		doubly_size(t_doubly *lst);
int			doubly_add_back(t_doubly **lst, char *val);
void		doubly_clear(t_doubly **lst);
t_doubly	*doubly_last(t_doubly *lst);
void		doubly_delone(t_doubly *lst);
void		doubly_replace(t_doubly *left, t_doubly *right, char *val);
t_doubly	*doubly_new(void *content);
t_doubly	*sort_three(int ch, t_list **re, t_bench **be, t_doubly **ops);
t_doubly	*sort_five(int ch, t_list **re, t_bench **be, t_doubly **ops);
size_t		least_cost_ind(t_list *lst, size_t c_ind, size_t cks, size_t size);
#endif
