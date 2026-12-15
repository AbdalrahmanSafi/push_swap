/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/27 00:00:28 by absafi           #+#    #+#              */
/*   Updated: 2026/12/15 12:31:14 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bench_set_strategy(int chosen_algo, t_bench **bench)
{
	if (chosen_algo == -1)
		return ;
	if (chosen_algo == 1)
		(*bench)->strategy = "Simple";
	if (chosen_algo == 2)
		(*bench)->strategy = "Medium";
	if (chosen_algo == 3)
		(*bench)->strategy = "Complex";
	if (chosen_algo == 4 || chosen_algo == 0)
		(*bench)->strategy = "Adaptive";
}

t_doubly	*handler(int ch, t_all **all)
{
	double	disorder;

	disorder = compute_disorder((*all)->a);
	bench_set_strategy(ch, &(*all)->be);
	(*all)->be->disorder = disorder;
	if (ft_lstsize((*all)->a) == 3)
		return (sort_three(ch, all));
	if (ft_lstsize((*all)->a) == 5)
		return (sort_five(ch, all));
	if (ch == 1)
		return (simple(all));
	if (ch == 2)
		return (medium(all));
	if (ch == 3)
		return (complex(all));
	if (ch == 4 || ch == 0)
		return (adaptive(all));
	return (0);
}

void	print_things(t_bench *bench, t_doubly *ops)
{
	if (bench->is_bench)
		print_bench(bench, ops);
	while (ops)
	{
		ft_printf("%s\n", (char *)(ops->content));
		ops = ops->next;
	}
}

void	init_bench(t_bench **bench)
{
	(*bench) = malloc(sizeof(t_bench));
	if (!*bench)
	{
		ft_putstr_fd("Error\n", 2);
		exit(1);
	}
}

int	main(int argc, char **argv)
{
	t_all	*all;
	int		chosen_algo;

	if (argc < 2)
		return (0);
	all = ft_calloc(1, sizeof(t_all));
	if (!all)
	{
		ft_putstr_fd("Error\n", 2);
		exit(1);
	}
	init_bench(&(all->be));
	chosen_algo = validate_input(argc, argv, &all);
	handler(chosen_algo, &all);
	print_things(all->be, all->ops);
	free(all->be);
	ft_lstclear(&(all->a), del);
	doubly_clear(&(all->ops));
	free(all);
	return (0);
}
