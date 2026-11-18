/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium_re_push_to_a.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 23:07:49 by absafi            #+#    #+#             */
/*   Updated: 2026/11/18 13:30:54 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	pos_below_second(t_list *stack_b, int max_value)
{
	size_t	index;
	int		value;

	index = 0;
	while (stack_b)
	{
		value = *(int *)(stack_b->content);
		if (value == max_value - 1)
			return (index);
		index++;
		stack_b = stack_b->next;
	}
	return (0);
}

static size_t	pos_below(t_list *stack_b, int *limit)
{
	size_t	index;
	size_t	best_index;
	int		best_value;
	int		value;

	index = 0;
	best_index = 0;
	best_value = -1;
	while (stack_b)
	{
		value = *(int *)(stack_b->content);
		if (value < *limit && value > best_value)
		{
			best_value = value;
			best_index = index;
		}
		index++;
		stack_b = stack_b->next;
	}
	*limit = best_value;
	return (best_index);
}

static int	second_first(size_t max_pos, size_t second_pos, size_t size)
{
	size_t	max_after;
	size_t	second_after;
	size_t	cost_max_first;
	size_t	cost_second_first;

	if (size < 2)
		return (0);
	second_after = (second_pos + size - max_pos - 1) % size;
	max_after = (max_pos + size - second_pos - 1) % size;
	cost_max_first = rotate_cost(max_pos, size);
	cost_max_first += rotate_cost(second_after, size - 1);
	cost_second_first = rotate_cost(second_pos, size);
	cost_second_first += rotate_cost(max_after, size - 1) + 1;
	return (cost_second_first < cost_max_first);
}

static void	take(t_all **all, size_t position)
{
	needed_rotate(all, &(*all)->b, position, 0);
	push(&(*all)->b, &(*all)->a);
	doubly_add_back(all, "pa");
}

void	algo_medium_re_push_to_a(t_all **all)
{
	size_t	size;
	size_t	max_pos;
	size_t	second_pos;
	int		limit;

	size = ft_lstsize((*all)->b);
	while ((*all)->b)
	{
		limit = 2147483647;
		max_pos = pos_below((*all)->b, &limit);
		second_pos = pos_below_second((*all)->b, limit);
		if (second_first(max_pos, second_pos, size))
		{
			take(all, second_pos);
			take(all, (max_pos + size - second_pos - 1) % size);
			swap(&(*all)->a);
			doubly_add_back(all, "sa");
			size -= 2;
		}
		else
		{
			take(all, max_pos);
			size--;
		}
	}
}
