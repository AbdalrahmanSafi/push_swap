/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_ops_parsing.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:56:47 by absafi           #+#    #+#              */
/*   Updated: 2026/12/15 16:13:21 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	add_op(char *op_str, t_list **ops, t_list **a, t_list **b)
{
	t_list	*op_node;

	if (!is_valid_op(op_str))
	{
		free(op_str);
		ft_lstclear(ops, del);
		ft_lstclear(a, del);
		ft_lstclear(b, del);
		error();
	}
	op_node = ft_lstnew(op_str);
	if (!op_node)
	{
		free(op_str);
		ft_lstclear(ops, del);
		ft_lstclear(a, del);
		ft_lstclear(b, del);
		error();
	}
	ft_lstadd_back(ops, op_node);
}

t_list	*ops_parser(t_list **a, t_list **b)
{
	t_list	*ops;
	char	*op_str;

	ops = NULL;
	op_str = get_next_line(0, &ops);
	if (!op_str)
		return (ops);
	add_op(op_str, &ops, a, b);
	if (!ops)
		error();
	op_str = get_next_line(0, &ops);
	while (op_str)
	{
		add_op(op_str, &ops, a, b);
		op_str = get_next_line(0, &ops);
	}
	return (ops);
}
