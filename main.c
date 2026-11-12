/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:00:28 by absafi            #+#    #+#             */
/*   Updated: 2026/11/12 09:06:52 by absafi           ###   ########.fr       */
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
		(*bench)->strategy = ft_strdup("Medium");
	if (chosen_algo == 3)
		(*bench)->strategy = ft_strdup("Complex");
	if (chosen_algo == 4 || chosen_algo == 0)
		(*bench)->strategy = ft_strdup("Adaptive");
	if (!(*bench)->strategy)
		fail(result, NULL, bench, NULL);
}

t_doubly	*handler(int ch, t_list **re, t_bench **be, t_doubly **ops)
{
	double	disorder;

	disorder = compute_disorder(*re);
	bench_set_strategy(ch, re, be);
	(*be)->disorder = disorder;
	if (ch == 1)
		return (simple(re, be, ops));
	if (ch == 2)
		return (medium(re, be));
	if (ch == 3)
		return (complex(re, be));
	if (ch == 4 || ch == 0)
		return (adaptive(re, be, disorder, ops));
	return (0);
}

void	print_things(t_list *stack, t_bench *bench, t_doubly *ops)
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
	}
	if (ops)
	{
		ft_printf("%s", (char *)(ops->content));
		ops = ops->next;
	}
	while (ops)
	{
		ft_printf("\n%s", (char *)(ops->content));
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
	print_things(result, bench, ops);
	if (bench->strategy)
		free(bench->strategy);
	if (bench->complexity)
		free(bench->complexity);
	free(bench);
	ft_lstclear(&result, del);
	doubly_clear(&ops);
	return (0);
}
