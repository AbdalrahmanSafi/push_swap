/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:00:28 by absafi            #+#    #+#             */
/*   Updated: 2026/11/02 12:20:52 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_set_strategy(int chosen_algo, t_list **result, t_bench **bench)
{
	if (chosen_algo == -1)
		return ;
	if (chosen_algo == 1)
		(*bench)->strategy = ft_strdup("Simple");
	if (chosen_algo == 2)
		(*bench)->strategy = ft_strdup("Simple");
	if (chosen_algo == 3)
		(*bench)->strategy = ft_strdup("Simple");
	if (chosen_algo == 4 || chosen_algo == 0)
		(*bench)->strategy = ft_strdup("Adaptive");
	if (!(*bench)->strategy)
		bench_fail(result, bench);
}

int	algo_handler(int chosen_algo, t_list **result, t_bench **bench)
{
	double	disorder;

	disorder = compute_disorder(*result);
	bench_set_strategy(chosen_algo, result, bench);
	(*bench)->disorder = disorder;
	if (chosen_algo == 1)
		return (algo_simple(result, bench));
	if (chosen_algo == 2)
		return (algo_medium(result, bench));
	if (chosen_algo == 3)
		return (algo_complex(result, bench));
	if (chosen_algo == 4 || chosen_algo == 0)
		return (algo_adaptive(result, bench, disorder));
	return (chosen_algo);
}

void	print_things(t_list *stack, t_bench *bench)
{
	int		disorder;
	t_list	*dumb;

	disorder = (int)(bench->disorder * 10000);
	if (bench->is_bunch)
	{
		ft_putstr_fd("Strategy:", 2);
		ft_putstr_fd(bench->strategy, 2);
		ft_putstr_fd("\nDisorder: ", 2);
		ft_putnbr_fd(disorder / 100, 2);
		ft_putchar_fd('.', 2);
		ft_putnbr_fd(disorder % 100, 2);
		ft_putchar_fd('%', 2);
		ft_putstr_fd("\n", 2);
		ft_putstr_fd("Complexity:", 2);
		ft_putstr_fd(bench->complexity, 2);
		ft_putchar_fd('\n', 2);
		dumb = stack;
		while (dumb)
		{
			ft_putnbr_fd(*(int *)(dumb->content), 2);
			ft_putstr_fd(" ", 2);
			dumb = dumb->next;
		}
		ft_putendl_fd("\n\nOperations:", 2);
		ft_putstr_fd("\npa: ", 2);
		ft_putnbr_fd(bench->pa, 2);
		ft_putstr_fd("\tra: ", 2);
		ft_putnbr_fd(bench->ra, 2);
		ft_putstr_fd("\trra: ", 2);
		ft_putnbr_fd(bench->rra, 2);
		ft_putstr_fd("\tsa: ", 2);
		ft_putnbr_fd(bench->sa, 2);
		ft_putstr_fd("\npb: ", 2);
		ft_putnbr_fd(bench->pb, 2);
		ft_putstr_fd("\trb: ", 2);
		ft_putnbr_fd(bench->rb, 2);
		ft_putstr_fd("\trrb: ", 2);
		ft_putnbr_fd(bench->rrb, 2);
		ft_putstr_fd("\trrr: ", 2);
		ft_putnbr_fd(bench->rrr, 2);
		ft_putstr_fd("\tss: ", 2);
		ft_putnbr_fd(bench->ss, 2);
	}
}

void	init_bench(t_bench **bench)
{
	(*bench) = malloc(sizeof(t_bench));
	if (!*bench)
	{
		ft_putstr_fd("Error", 1);
		exit(-1);
	}
	(*bench)->pa = 0;
	(*bench)->ra = 0;
	(*bench)->rra = 0;
	(*bench)->sa = 0;
	(*bench)->pb = 0;
	(*bench)->rb = 0;
	(*bench)->rrb = 0;
	(*bench)->sb = 0;
	(*bench)->rrr = 0;
	(*bench)->ss = 0;
}

int	main(int argc, char **argv)
{
	t_list	*result;
	t_bench	*bench;
	int		chosen_algo;

	result = NULL;
	init_bench(&bench);
	chosen_algo = validate_input(argc, argv, &result, &bench);
	algo_handler(chosen_algo, &result, &bench);
	print_things(result, bench);
	if (bench->strategy)
		free(bench->strategy);
	if (bench->complexity)
		free(bench->complexity);
	free(bench);
	ft_lstclear(&result, del);
	return (0);
}
