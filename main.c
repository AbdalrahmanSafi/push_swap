/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:00:28 by absafi            #+#    #+#             */
/*   Updated: 2026/11/01 14:40:57 by absafi           ###   ########.fr       */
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
	if ((*bench)->is_bunch)
	{
		bench_set_strategy(chosen_algo, result, bench);
		(*bench)->disorder = disorder;
	}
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

void	print_things(t_list *list, t_bench *bench)
{
	t_list	*dumb;
	int		disorder;

	disorder = (int)(bench->disorder * 10000);
	if (bench->is_bunch)
	{
		ft_printf("Strategy: %s\n", bench->strategy);
		ft_printf("Disorder: %d.%d%%\n", disorder / 100, disorder % 100);
		ft_printf("Complexity: %s\n", bench->complexity);
	}
	dumb = list;
	while (dumb)
	{
		ft_putnbr_fd(*(int *)(dumb->content), 1);
		ft_putchar_fd('\n', 1);
		dumb = dumb->next;
	}
}

int	main(int argc, char **argv)
{
	t_list	*result;
	t_bench	*bench;
	int		chosen_algo;

	result = NULL;
	chosen_algo = validate_input(argc, argv, &result, &bench);
	ft_printf("algo: %d\n", chosen_algo);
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
