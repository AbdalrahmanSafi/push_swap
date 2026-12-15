/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_validatoin_utils.c                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:23:23 by absafi           #+#    #+#              */
/*   Updated: 2026/12/15 16:34:34 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error(void)
{
	ft_putendl_fd("Error", 2);
	exit(-1);
}

void	filling_faild(char **numerals, t_list **head)
{
	free_splitted_args(numerals);
	ft_lstclear(head, del);
	error();
}

int	is_in_range(char *numeral)
{
	char	*str;
	int		i;

	if (ft_strlen(numeral) > 11)
		return (0);
	str = ft_itoa(ft_atoi(numeral));
	if (!str)
		error();
	if (!ft_strncmp(str, numeral, 12))
		i = 1;
	else
		i = 0;
	free(str);
	return (i);
}

int	is_duplicate(char **numerals)
{
	int	i;
	int	j;

	i = 0;
	while (numerals[i])
	{
		j = i + 1;
		while (numerals[j])
		{
			if (!ft_strncmp(numerals[i], numerals[j], 12))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	is_valid_op(char *str)
{
	int	len;

	len = ft_strlen(str) - 1;
	if (len < 2 || len > 3 || str[len] == '\n')
		return (0);
	if (!ft_strncmp("rra", str, len) || !ft_strncmp("rrb", str, len))
		return (1);
	if (!ft_strncmp("rrr", str, len) || !ft_strncmp("ra", str, len))
		return (1);
	if (!ft_strncmp("rb", str, len) || !ft_strncmp("rr", str, len))
		return (1);
	if (!ft_strncmp("pa", str, len) || !ft_strncmp("pb", str, len))
		return (1);
	if (!ft_strncmp("sa", str, len) || !ft_strncmp("ss", str, len))
		return (1);
	if (!ft_strncmp("sb", str, len))
		return (1);
	return (0);
}
