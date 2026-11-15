/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:00:28 by absafi            #+#    #+#             */
/*   Updated: 2026/11/15 20:41:05 by absafi           ###   ########.fr       */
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

t_doubly	*handler(int ch, t_list **re, t_bench **be, t_doubly **ops)
{
	double	disorder;

	disorder = compute_disorder(*re);
	bench_set_strategy(ch, be);
	(*be)->disorder = disorder;
	if (ft_lstsize(*re) == 3)
		return (sort_three(ch, re, be, ops));
	if (ft_lstsize(*re) == 5)
		return (sort_five(ch, re, be, ops));
	if (ch == 1)
		return (simple(re, be, ops));
	if (ch == 2)
		return (medium(re, be, ops));
	if (ch == 3)
		return (complex(re, be));
	if (ch == 4 || ch == 0)
		return (adaptive(re, be, disorder, ops));
	return (0);
}

void	print_things(t_bench *bench, t_doubly *ops)
{
	if (bench->is_bunch)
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
		ft_putstr_fd("Error", 2);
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
	t_list		*result;
	t_bench		*bench;
	t_doubly	*ops;
	int			chosen_algo;

	result = NULL;
	ops = NULL;
	init_bench(&bench);
	chosen_algo = validate_input(argc, argv, &result, &bench);
	handler(chosen_algo, &result, &bench, &ops);
	print_things(bench, ops);
	free(bench);
	ft_lstclear(&result, del);
	doubly_clear(&ops);
	return (0);
}
