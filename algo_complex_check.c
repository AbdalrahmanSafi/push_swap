/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex_check.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <mabuuals@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:13:50 by mabuuals          #+#    #+#             */
/*   Updated: 2026/12/12 03:14:16 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_chunk_sorted(t_all **all, t_chunk *chunk)
{
	t_list	*node;
	int		i;

	if (chunk->loc != TOP_A)
		return (0);
	node = (*all)->a;
	i = 1;
	while (i < chunk->size)
	{
		if (node_rank(node) > node_rank(node->next))
			return (0);
		node = node->next;
		i++;
	}
	return (1);
}

void	normalize_loc(t_all **all, t_chunk *chunk)
{
	if (chunk->loc == BOTTOM_A
		&& (unsigned int)chunk->size == ft_lstsize((*all)->a))
		chunk->loc = TOP_A;
	else if (chunk->loc == BOTTOM_B
		&& (unsigned int)chunk->size == ft_lstsize((*all)->b))
		chunk->loc = TOP_B;
}
