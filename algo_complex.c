/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <mabuuals@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:13:19 by mabuuals          #+#    #+#             */
/*   Updated: 2026/12/12 03:13:29 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	set_split_locs(t_loc loc, t_split *split)
{
	if (loc == TOP_A)
	{
		split->min.loc = BOTTOM_B;
		split->mid.loc = TOP_B;
		split->max.loc = BOTTOM_A;
	}
	else if (loc == BOTTOM_A)
	{
		split->min.loc = TOP_B;
		split->mid.loc = BOTTOM_B;
		split->max.loc = TOP_A;
	}
	else if (loc == TOP_B)
	{
		split->min.loc = BOTTOM_B;
		split->mid.loc = BOTTOM_A;
		split->max.loc = TOP_A;
	}
	else
	{
		split->min.loc = TOP_B;
		split->mid.loc = BOTTOM_A;
		split->max.loc = TOP_A;
	}
}

static t_chunk	*pick_dest(t_split *split, int value, int t1, int t2)
{
	if (value > t1)
		return (&split->max);
	if (value > t2)
		return (&split->mid);
	return (&split->min);
}

static void	split_chunk(t_all **all, t_chunk *chunk, t_split *split)
{
	int		t1;
	int		t2;
	int		i;
	t_chunk	*dest;

	set_split_locs(chunk->loc, split);
	split->min.size = 0;
	split->mid.size = 0;
	split->max.size = 0;
	t1 = chunk_max(all, chunk);
	t2 = t1 - 2 * chunk->size / 3;
	t1 = t1 - chunk->size / 3;
	i = 0;
	while (i < chunk->size)
	{
		dest = pick_dest(split, front_value(all, chunk->loc), t1, t2);
		move_from_to(all, chunk->loc, dest->loc);
		dest->size++;
		i++;
	}
}

static void	recursive_chunk_sort(t_all **all, t_chunk *chunk)
{
	t_split	split;

	normalize_loc(all, chunk);
	if (chunk->size <= 0 || is_chunk_sorted(all, chunk))
		return ;
	if (chunk->size <= 3)
	{
		easy_sort(all, chunk);
		return ;
	}
	split_chunk(all, chunk, &split);
	recursive_chunk_sort(all, &split.max);
	recursive_chunk_sort(all, &split.mid);
	recursive_chunk_sort(all, &split.min);
}

t_doubly	*complex(t_all **all)
{
	t_chunk		root;
	t_doubly	*dummy;

	(*all)->be->complexity = "O(n log(n))";
	(*all)->b = NULL;
	doubly_add_back(all, "");
	(*all)->tail = (*all)->ops;
	replace_value_by_ind((*all)->a);
	root.loc = TOP_A;
	root.size = ft_lstsize((*all)->a);
	recursive_chunk_sort(all, &root);
	dummy = (*all)->ops;
	(*all)->ops = dummy->next;
	if ((*all)->ops)
		(*all)->ops->prev = NULL;
	doubly_delone(dummy);
	(*all)->tail = doubly_last((*all)->ops);
	return ((*all)->ops);
}
