/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_bench.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 10:18:49 by absafi           #+#    #+#              */
/*   Updated: 2026/11/12 11:08:37 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_ops(t_doubly *ops, char *operation)
{
	size_t	counter;

	counter = 0;
	while (ops)
	{
		if (!ft_strncmp(((char *) ops->content), operation, 100))
			counter++;
		ops = ops->next;
	}
	return (counter);
}

static void	print_operations(t_doubly *ops)
{
	ft_putstr_fd("\n[bench] sa: ", 2);
	ft_putnbr_fd(count_ops(ops, "sa"), 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(count_ops(ops, "sb"), 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(count_ops(ops, "pa"), 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(count_ops(ops, "pb"), 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putnbr_fd(count_ops(ops, "ra"), 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(count_ops(ops, "rb"), 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(count_ops(ops, "rr"), 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(count_ops(ops, "rra"), 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(count_ops(ops, "rrb"), 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(count_ops(ops, "rrr"), 2);
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_bench *bench, t_doubly *ops)
{
	int	disorder;

	disorder = bench->disorder * 10000;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disorder / 100, 2);
	ft_putchar_fd('.', 2);
	ft_putnbr_fd(disorder % 100, 2);
	ft_putstr_fd("%\n", 2);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(bench->strategy, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(bench->complexity, 2);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd(((int) doubly_size(ops)), 2);
	print_operations(ops);
}
