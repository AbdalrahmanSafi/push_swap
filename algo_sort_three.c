/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_sort_three.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 22:38:28 by absafi            #+#    #+#             */
/*   Updated: 2026/11/16 11:49:05 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	validation_bench_complexity(int ch, t_bench **bench)
{
	if (!(*bench)->complexity)
	{
		if (ch == 1)
			(*bench)->complexity = "O(n²)";
		else if (ch == 2)
			(*bench)->complexity = "O(n√n)";
		else if (ch == 3)
			(*bench)->complexity = "O(n log(n))";
		else if ((*bench)->disorder < 0.2)
			(*bench)->complexity = "O(n²)";
		else if ((*bench)->disorder >= 0.2 && (*bench)->disorder < 0.5)
			(*bench)->complexity = "O(n√n)";
		else
			(*bench)->complexity = "O(n log(n))";
	}
}

static int	first_two(int ch, t_all **all)
{
	validation_bench_complexity(ch, &((*all)->be));
	if (is_sorted((*all)->a))
		return (1);
	if (*(int *)(((*all)->a)->content) > *(int *)(((*all)->a)->next->content))
	{
		swap(&(*all)->a);
		doubly_add_back(all, "sa");
	}
	return (0);
}

t_doubly	*sort_three(int ch, t_all **all)
{
	int	holder;

	if (first_two(ch, all))
		return ((*all)->ops);
	holder = *(int *)(((*all)->a)->content);
	if (holder > *(int *)(((*all)->a)->next->next->content))
	{
		reverse_rotate((&(*all)->a));
		doubly_add_back(all, "rra");
	}
	holder = *(int *)(((*all)->a)->next->content);
	if (holder > *(int *)(((*all)->a)->next->next->content))
	{
		reverse_rotate((&(*all)->a));
		doubly_add_back(all, "rra");
	}
	if (*(int *)(((*all)->a)->content) > *(int *)(((*all)->a)->next->content))
	{
		swap((&(*all)->a));
		doubly_add_back(all, "sa");
	}
	return (((*all)->ops));
}
