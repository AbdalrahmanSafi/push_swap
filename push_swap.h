/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 08:30:29 by absafi            #+#    #+#             */
/*   Updated: 2026/11/01 13:18:37 by absafi           ###   ########.fr       */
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

void	del(void *content);
int		is_all_digits(char *str);
int		entered_algo(char *choice);
double	compute_disorder(t_list *list);
int		algo_simple(t_list **list, t_bench **bench);
int		algo_medium(t_list **list, t_bench **bench);
int		algo_complex(t_list **list, t_bench **bench);
int		algo_adaptive(t_list **list, t_bench **bench, double disorder);
void	swap(t_list **stack);
void	push(t_list **transmitter, t_list **receiver);
void	reverse_rotate(t_list **stack);
void	rotate(t_list **stack);
int		validate_input(int argc, char **argv, t_list **result, t_bench **bench);
int		parse_token(t_list **result, char **temp);
int		is_duplicated(t_list *result, t_list *before_parse);
int		bench_fail(t_list **list, t_bench **bench);

#endif
