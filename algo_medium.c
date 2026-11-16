/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:25:15 by absafi            #+#    #+#             */
/*   Updated: 2026/11/16 13:13:54 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init(t_all **all)
{
	(*all)->b = NULL;
	doubly_add_back(all, "");
	(*all)->tail = (*all)->ops;
}

static void	push_chunks(t_all **all, size_t cks)
{
	size_t	chunk_ind;
	size_t	pos;
	size_t	size;

	chunk_ind = 0;
	size = (size_t) ft_lstsize((*all)->a);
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
		}
	}
}

static void	re_push_to_a(t_all **all)
{
	while ((*all)->b)
	{
		needed_rotate(all, &(*all)->b, max_ind((*all)->b), 0);
		push(&(*all)->b, &(*all)->a);
		doubly_add_back(all, "pa");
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
	push_chunks(all, size * 2 / (sqrt));
	re_push_to_a(all);
	(*all)->tail = (*all)->ops;
	(*all)->ops = (*all)->ops->next;
	(*all)->ops->prev = NULL;
	doubly_delone((*all)->tail);
	return ((*all)->ops);
}
