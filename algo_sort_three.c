/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_sort_three.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 22:38:28 by absafi            #+#    #+#             */
/*   Updated: 2026/11/15 20:48:19 by absafi           ###   ########.fr       */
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

t_doubly	*sort_three(int ch, t_list **re, t_bench **be, t_doubly **ops)
{
	validation_bench_complexity(ch, be);
	if (is_sorted(*re))
		return (*ops);
	if (*(int *)((*re)->content) > *(int *)((*re)->next->content))
	{
		swap(re);
		doubly_add_back(ops, "sa");
	}
	if (*(int *)((*re)->content) > *(int *)((*re)->next->next->content))
	{
		reverse_rotate(re);
		doubly_add_back(ops, "rra");
	}
	if (*(int *)((*re)->next->content) > *(int *)((*re)->next->next->content))
	{
		reverse_rotate(re);
		doubly_add_back(ops, "rra");
	}
	if (*(int *)((*re)->content) > *(int *)((*re)->next->content))
	{
		swap(re);
		doubly_add_back(ops, "sa");
	}
	return (*ops);
}
