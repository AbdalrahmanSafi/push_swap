/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.h                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 08:30:29 by absafi           #+#    #+#              */
/*   Updated: 2026/12/15 16:31:26 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H
# include "push_swap.h"

int		is_in_range(char *numeral);
int		is_duplicate(char **numerals);
int		is_valid_op(char *str);
void	filling_faild(char **numerals, t_list **head);
void	error(void);
void	free_splitted_args(char **args);
char	*join_args(int argc, char **argv);
char	**split_numerals(char *str);
t_list	*fill_stack_a(int argc, char **argv);
char	*get_next_line(int fd, t_list **ops);
void	add_op(char *op_str, t_list **ops, t_list **a, t_list **b);
t_list	*ops_parser(t_list **a, t_list **b);
void	is_valid_checker(int argc, char **argv, t_all **all);
void	parse_token_fail(t_all **all, int *content, char **temp);
int		check_int_max(char *val);
#endif
