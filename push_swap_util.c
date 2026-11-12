/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_util.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 12:57:49 by absafi            #+#    #+#             */
/*   Updated: 2026/11/11 13:20:48 by absafi           ###   ########.fr       */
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

double	compute_disorder(t_list *list)
{
	size_t	mistakes;
	size_t	total_pairs;
	t_list	*fixed_node;
	t_list	*dynamic_node;

	if (!list)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	fixed_node = list;
	while (fixed_node)
	{
		dynamic_node = fixed_node->next;
		while (dynamic_node)
		{
			total_pairs++;
			if (*(int *)(fixed_node->content) > *(int *)(dynamic_node->content))
				mistakes++;
			dynamic_node = dynamic_node->next;
		}
		fixed_node = fixed_node->next;
	}
	if (!total_pairs)
		return (0);
	return ((double) mistakes / total_pairs);
}

int	fail(t_list **a, t_list **b, t_bench **bench, t_doubly **ops)
{
	if ((*bench)->strategy)
		free((*bench)->strategy);
	if ((*bench)->complexity)
		free((*bench)->complexity);
	free(*bench);
	ft_lstclear(a, del);
	ft_lstclear(b, del);
	doubly_clear(ops);
	ft_putendl_fd("Error", 2);
	exit(-1);
}
