/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:43:54 by absafi           #+#    #+#              */
/*   Updated: 2026/12/14 17:28:02 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exe_swap_push(t_list **a, t_list **b, char *op)
{
	if (!ft_strncmp(op, "sa", 2))
		swap(a);
	else if (!ft_strncmp(op, "sb", 2))
		swap(b);
	else if (!ft_strncmp(op, "ss", 2))
	{
		swap(a);
		swap(b);
	}
	else if (!ft_strncmp(op, "pa", 2))
		push(b, a);
	else if (!ft_strncmp(op, "pb", 2))
		push(a, b);
	else
		return ;
}

static void	exe_rotate(t_list **a, t_list **b, char *op)
{
	if (!ft_strncmp(op, "ra", 2))
		rotate(a);
	else if (!ft_strncmp(op, "rb", 2))
		rotate(b);
	else if (!ft_strncmp(op, "rr", 2))
	{
		rotate(a);
		rotate(b);
	}
	else if (!ft_strncmp(op, "rra", 3))
		reverse_rotate(a);
	else if (!ft_strncmp(op, "rrb", 3))
		reverse_rotate(b);
	else if (!ft_strncmp(op, "rrr", 3))
	{
		reverse_rotate(a);
		reverse_rotate(b);
	}
	else
		return ;
}

static void	exe_operations(t_list **a, t_list **b, t_list *ops)
{
	while (ops)
	{
		exe_swap_push(a, b, ops->content);
		exe_rotate(a, b, ops->content);
		ops = ops->next;
	}
}

int	main(int argc, char **argv)
{
	t_list	*stack_a;
	t_list	*stack_b;
	t_list	*ops;
	int		temp_ptr;

	if (argc < 2)
		exit(-1);
	temp_ptr = 0;
	stack_a = fill_stack_a(argc, argv, temp_ptr);
	ops = ops_parser();
	exe_operations(&stack_a, &stack_b, ops);
	if (is_sorted(stack_a) && !ft_lstsize(stack_b))
		ft_putendl_fd("OK", 1);
	else
		ft_putendl_fd("KO", 1);
}
