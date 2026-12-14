/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_ops_parsing.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:56:47 by absafi           #+#    #+#              */
/*   Updated: 2026/12/14 16:27:56 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	add_op(char *op_str, t_list **ops)
{
	t_list	*op_node;

	if (!is_valid_op(op_str))
		error();
	op_node = ft_lstnew(op_str);
	if (!op_node)
	{
		ft_lstclear(ops, del);
		error();
	}
	ft_lstadd_back(ops, op_node);
}

t_list	*ops_parser(void)
{
	t_list	*ops;
	char	*op_str;

	ops = ft_lstnew(get_next_line(0, NULL));
	if (!ops)
		error();
	op_str = get_next_line(0, &ops);
	while (op_str)
	{
		add_op(op_str, &ops);
		op_str = get_next_line(0, &ops);
	}
	return (ops);
}
