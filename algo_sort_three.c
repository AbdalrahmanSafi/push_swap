/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   algo_sort_three.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/13 22:38:28 by absafi           #+#    #+#              */
/*   Updated: 2026/11/14 00:30:34 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	validation_bench_complexity(int ch, t_list **s_a, t_bench **bench)
{
	if (ch == 1)
		(*bench)->complexity = ft_strdup("O(n²)");
	else if (ch == 2)
		(*bench)->complexity = ft_strdup("O(n√n)");
	else if (ch == 3)
		(*bench)->complexity = ft_strdup("O(n log(n))");
	else if ((*bench)->disorder < 0.2)
		(*bench)->complexity = ft_strdup("O(n²)");
	else if ((*bench)->disorder >= 0.2 && (*bench)->disorder < 0.5)
		(*bench)->complexity = ft_strdup("O(n√n)");
	else
		(*bench)->complexity = ft_strdup("O(n log(n))");
	if (!(*bench)->complexity)
		fail(s_a, NULL, bench, NULL);
}

t_doubly	*sort_three(int ch, t_list **re, t_bench **be, t_doubly **ops)
{
	validation_bench_complexity(ch, re, be);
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
