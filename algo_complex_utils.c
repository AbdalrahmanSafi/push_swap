/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex_utils.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <mabuuals@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:18:38 by mabuuals          #+#    #+#             */
/*   Updated: 2026/12/12 03:18:50 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	node_rank(t_list *node)
{
	return (*(int *)node->content);
}

t_list	*stack_of(t_all **all, t_loc loc)
{
	if (loc == TOP_A || loc == BOTTOM_A)
		return ((*all)->a);
	return ((*all)->b);
}

int	front_value(t_all **all, t_loc loc)
{
	t_list	*stack;

	stack = stack_of(all, loc);
	if (loc == TOP_A || loc == TOP_B)
		return (node_rank(stack));
	return (node_rank(ft_lstlast(stack)));
}

t_list	*chunk_head(t_all **all, t_chunk *chunk)
{
	t_list	*node;
	int		skip;

	node = stack_of(all, chunk->loc);
	if (chunk->loc == TOP_A || chunk->loc == TOP_B)
		return (node);
	skip = ft_lstsize(node) - chunk->size;
	while (skip > 0)
	{
		node = node->next;
		skip--;
	}
	return (node);
}

int	chunk_max(t_all **all, t_chunk *chunk)
{
	t_list	*node;
	int		max;
	int		i;

	node = chunk_head(all, chunk);
	max = node_rank(node);
	i = 0;
	while (i < chunk->size)
	{
		if (node_rank(node) > max)
			max = node_rank(node);
		node = node->next;
		i++;
	}
	return (max);
}
