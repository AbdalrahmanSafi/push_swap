/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_util.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 12:57:49 by absafi            #+#    #+#             */
/*   Updated: 2026/10/30 20:07:19 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	del(void *content)
{
	free(content);
}

int	is_all_digits(char *str)
{
	int	counter;

	counter = 0;
	if (str[0] == '-')
	{
		if (ft_isdigit(str[1]))
			str++;
		else
			return (0);
	}
	while (str[counter])
	{
		if (!ft_isdigit(str[counter]))
			return (0);
		counter++;
	}
	return (1);
}

int	entered_algo(char *choice)
{
	char	*trim;

	if (!ft_strncmp(choice, "--simple", 100))
		return (1);
	if (!ft_strncmp(choice, "--medium", 100))
		return (2);
	if (!ft_strncmp(choice, "--complex", 100))
		return (3);
	if (!ft_strncmp(choice, "--adaptive", 100))
		return (4);
	trim = ft_strtrim(choice, " ");
	if (ft_isdigit(trim[0]) || trim[0] == '-')
	{
		free(trim);
		return (0);
	}
	free(trim);
	return (-1);
}
