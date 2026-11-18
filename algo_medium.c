/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 15:18:37 by absafi            #+#    #+#             */
/*   Updated: 2026/11/18 13:33:03 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init(t_all **all)
{
	(*all)->b = NULL;
	doubly_add_back(all, "");
	(*all)->tail = (*all)->ops;
}

static int	b_is_low(t_all *all, size_t chunk_ind, size_t chunks)
{
	size_t	val;

	if (!all->b || !all->b->next)
		return (0);
	val = (size_t)(*(int *)(all->b->content));
	return (val < chunk_ind * chunks + chunks / 2);
}

static void	push_chunks(t_all **all, size_t cks, size_t size)
{
	size_t	chunk_ind;
	size_t	pos;

	chunk_ind = 0;
	while ((*all)->a)
	{
		pos = first_item_ind((*all)->a, chunk_ind, cks);
		if (pos == size)
			chunk_ind++;
		else
		{
			needed_rotate(all, &(*all)->a, pos, 1);
			push(&(*all)->a, &(*all)->b);
			doubly_add_back(all, "pb");
			size--;
			if (b_is_low(*all, chunk_ind, cks))
				needed_rotate(all, &(*all)->b, 1, 0);
		}
	}
}

t_doubly	*medium(t_all **all)
{
	int		sqrt;
	size_t	size;

	(*all)->be->complexity = "O(n√n)";
	if (!(*all)->a || is_sorted((*all)->a))
		return (NULL);
	init(all);
	if (!replace_value_by_ind((*all)->a))
		fail(all);
	size = ft_lstsize((*all)->a);
	sqrt = approximate_sqrt(size);
	push_chunks(all, sqrt * 2.5, size);
	algo_medium_re_push_to_a(all);
	(*all)->tail = (*all)->ops;
	(*all)->ops = (*all)->ops->next;
	(*all)->ops->prev = NULL;
	doubly_delone((*all)->tail);
	return ((*all)->ops);
}
