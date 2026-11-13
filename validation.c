/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   validation.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 12:59:56 by absafi           #+#    #+#              */
/*   Updated: 2026/11/13 21:08:33 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	validate_input_fail_only_program(t_bench **bench, char *argv)
{
	if (*bench)
		free(*bench);
	ft_putstr_fd(argv, 1);
	exit(-1);
}

static t_list	*is_valid_fail(t_list **result)
{
	ft_lstclear(result, del);
	return (NULL);
}

static t_list	*is_valid(int argc, char **argv)
{
	int		arg_counter;
	int		parse_val;
	char	**temp;
	t_list	*result;
	t_list	*before_parse;

	result = NULL;
	arg_counter = 1;
	while (arg_counter < argc)
	{
		temp = ft_split(argv[arg_counter], ' ');
		if (!temp)
			return (is_valid_fail(&result));
		before_parse = ft_lstlast(result);
		parse_val = parse_token(&result, temp);
		free(temp);
		if (!parse_val)
			return (is_valid_fail(&result));
		if (is_duplicated(result, before_parse))
			return (is_valid_fail(&result));
		arg_counter++;
	}
	return (result);
}

static int	is_bench(char *argv, t_bench **bench)
{
	if (!ft_strncmp(argv, "--bench", 100))
	{
		(*bench)->is_bunch = 1;
		return (1);
	}
	(*bench)->is_bunch = 0;
	return (0);
}

int	validate_input(int argc, char **argv, t_list **result, t_bench **bench)
{
	int	chosen_algo;

	if (argc < 2)
		validate_input_fail_only_program(bench, *argv);
	if (is_bench(argv[1], bench))
	{
		argv++;
		argc--;
	}
	if (argc == 1)
		validate_input_fail(bench);
	chosen_algo = entered_algo(argv[1]);
	if (argc == 2 && chosen_algo > 0)
		validate_input_fail(bench);
	if (chosen_algo == -1)
		validate_input_fail(bench);
	if (chosen_algo > 0)
	{
		argv++;
		argc--;
	}
	*result = is_valid(argc, argv);
	if (!*result)
		validate_input_fail(bench);
	return (chosen_algo);
}
