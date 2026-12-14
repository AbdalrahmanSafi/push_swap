/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_args_parsing_2.c                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 19:28:18 by absafi           #+#    #+#              */
/*   Updated: 2026/12/14 19:29:21 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*join_free(char *vault, char *arg)
{
	char	*joined;
	char	*temp;

	if (!vault)
		return (ft_strdup(arg));
	temp = ft_strjoin(vault, " ");
	joined = ft_strjoin(temp, arg);
	free(vault);
	free(temp);
	return (joined);
}

char	*join_args(int argc, char **argv)
{
	int		i;
	char	*joined_args;

	i = 1;
	joined_args = NULL;
	while (i < argc)
	{
		joined_args = join_free(joined_args, argv[i]);
		if (!joined_args)
			error();
		i++;
	}
	return (joined_args);
}

char	**split_numerals(char *str)
{
	char	**numerals;
	int		i;

	numerals = ft_split(str, ' ');
	if (!numerals)
		error();
	i = 0;
	while (numerals[i])
	{
		if (!(is_all_digits(numerals[i]) && is_in_range(numerals[i])))
		{
			free_splitted_args(numerals);
			error();
		}
		i++;
	}
	if (!is_duplicate(numerals))
	{
		free_splitted_args(numerals);
		error();
	}
	return (numerals);
}
