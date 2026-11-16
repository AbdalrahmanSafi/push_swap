/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 12:59:56 by absafi            #+#    #+#             */
/*   Updated: 2026/11/16 13:09:49 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	is_valid(int argc, char **argv, t_all **all)
{
	int		arg_counter;
	char	**temp;
	t_list	*before_parse;

	arg_counter = 1;
	while (arg_counter < argc)
	{
		temp = ft_split(argv[arg_counter], ' ');
		if (!temp)
			fail(all);
		before_parse = ft_lstlast((*all)->a);
		parse_token(all, temp);
		free(temp);
		if (is_duplicated((*all)->a, before_parse))
			fail(all);
		arg_counter++;
	}
}

static int	is_bench(char *argv, t_bench **bench)
{
	if (!ft_strncmp(argv, "--bench", 100))
	{
		(*bench)->is_bench = 1;
		return (1);
	}
	(*bench)->is_bench = 0;
	return (0);
}

int	validate_input(int argc, char **argv, t_all **all)
{
	int	chosen_algo;

	if (argc < 2)
		fail(all);
	if (is_bench(argv[1], &(*all)->be))
	{
		argv++;
		argc--;
	}
	if (argc == 1)
		fail(all);
	chosen_algo = entered_algo(argv[1]);
	if (argc == 2 && chosen_algo > 0)
		fail(all);
	if (chosen_algo == -1)
		fail(all);
	if (chosen_algo > 0)
	{
		argv++;
		argc--;
	}
	is_valid(argc, argv, all);
	if (!(*all)->a)
		fail(all);
	return (chosen_algo);
}
