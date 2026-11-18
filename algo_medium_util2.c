/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium_util2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 00:31:23 by absafi            #+#    #+#             */
/*   Updated: 2026/11/18 13:30:22 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_smaller(t_list *list, int val)
{
	int	count;

	count = 0;
	while (list)
	{
		if (*(int *)(list->content) < val)
			count++;
		list = list->next;
	}
	return (count);
}

int	replace_value_by_ind(t_list *stack_a)
{
	int		*ranks;
	int		ind;
	int		size;
	t_list	*node;

	size = ft_lstsize(stack_a);
	ranks = malloc((sizeof(int)) * size);
	if (!ranks)
		return (0);
	ind = 0;
	node = stack_a;
	while (node)
	{
		ranks[ind++] = count_smaller(stack_a, *(int *)(node->content));
		node = node->next;
	}
	ind = 0;
	node = stack_a;
	while (node)
	{
		*(int *)(node->content) = ranks[ind++];
		node = node->next;
	}
	free(ranks);
	return (1);
}

size_t	rotate_cost(size_t index, size_t stack_size)
{
	if (index > stack_size / 2)
		return (stack_size - index);
	return (index);
}
