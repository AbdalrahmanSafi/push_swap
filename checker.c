/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:43:54 by absafi           #+#    #+#              */
/*   Updated: 2026/12/16 14:56:07 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	exe_swap_push(t_list **a, t_list **b, char *op)
{
	int	len;

	len = ft_strlen(op) - 1;
	if (!ft_strncmp(op, "sa", len))
		swap(a);
	else if (!ft_strncmp(op, "sb", len))
		swap(b);
	else if (!ft_strncmp(op, "ss", len))
	{
		swap(a);
		swap(b);
	}
	else if (!ft_strncmp(op, "pa", len))
		push(b, a);
	else if (!ft_strncmp(op, "pb", len))
		push(a, b);
	else
		return ;
}

static void	exe_rotate(t_list **a, t_list **b, char *op)
{
	int	len;

	len = ft_strlen(op) - 1;
	if (!ft_strncmp(op, "ra", len))
		rotate(a);
	else if (!ft_strncmp(op, "rb", len))
		rotate(b);
	else if (!ft_strncmp(op, "rr", len))
	{
		rotate(a);
		rotate(b);
	}
	else if (!ft_strncmp(op, "rra", len))
		reverse_rotate(a);
	else if (!ft_strncmp(op, "rrb", len))
		reverse_rotate(b);
	else if (!ft_strncmp(op, "rrr", len))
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
	int		*temp_ptr;

	if (argc < 2)
		exit(-1);
	temp_ptr = NULL;
	stack_a = fill_stack_a(argc, argv);
	stack_b = NULL;
	ops = ops_parser(&stack_a, &stack_b);
	exe_operations(&stack_a, &stack_b, ops);
	if (is_sorted(stack_a) && !ft_lstsize(stack_b))
		ft_putendl_fd("OK", 1);
	else
		ft_putendl_fd("KO", 1);
	ft_lstclear(&stack_a, del);
	ft_lstclear(&stack_b, del);
	ft_lstclear(&ops, del);
}
