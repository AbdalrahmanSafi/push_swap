/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex_small.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <mabuuals@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:18:22 by mabuuals          #+#    #+#             */
/*   Updated: 2026/12/12 03:18:24 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	chunk_to_top_a(t_all **all, t_chunk *chunk)
{
	int	i;

	i = 0;
	while (i < chunk->size)
	{
		move_from_to(all, chunk->loc, TOP_A);
		i++;
	}
}

static void	swap_second_third(t_all **all)
{
	op_ra(all);
	op_sa(all);
	op_rra(all);
}

static void	sort_three_top_a(t_all **all)
{
	if (node_rank((*all)->a) > node_rank((*all)->a->next))
		op_sa(all);
	if (node_rank((*all)->a->next) > node_rank((*all)->a->next->next))
		swap_second_third(all);
	if (node_rank((*all)->a) > node_rank((*all)->a->next))
		op_sa(all);
}

static void	sort_top_a(t_all **all, int size)
{
	if (size == 2 && node_rank((*all)->a) > node_rank((*all)->a->next))
		op_sa(all);
	else if (size == 3)
		sort_three_top_a(all);
}

void	easy_sort(t_all **all, t_chunk *chunk)
{
	chunk_to_top_a(all, chunk);
	sort_top_a(all, chunk->size);
}
