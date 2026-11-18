/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   algo_simple.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/30 21:25:38 by absafi           #+#    #+#              */
/*   Updated: 2026/11/17 09:38:03 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_the_smallest(t_list **stack_a)
{
	t_list			*stack_temp;
	unsigned int	counter;
	int				the_smallest_val;
	unsigned int	the_smallest_ind;

	stack_temp = *stack_a;
	the_smallest_val = *(int *)(stack_temp->content);
	the_smallest_ind = 0;
	counter = 0;
	while (stack_temp)
	{
		if (the_smallest_val > *(int *)(stack_temp->content))
		{
			the_smallest_val = *(int *)(stack_temp->content);
			the_smallest_ind = counter;
		}
		counter++;
		stack_temp = stack_temp->next;
	}
	return (the_smallest_ind);
}

static void	validation_bench_complexity(t_all **all)
{
	(*all)->be->complexity = "O(n²)";
	if (!(*all)->be->complexity)
		fail(all);
}

static void	init(t_all **all)
{
	(*all)->b = NULL;
	doubly_add_back(all, "");
	(*all)->tail = (*all)->ops;
}

static void	re_push_to_a(t_all **all)
{
	while ((*all)->b)
	{
		push(&(*all)->b, &(*all)->a);
		doubly_add_back(all, "pa");
	}
}

t_doubly	*simple(t_all **all)
{
	size_t	counter;
	size_t	size;

	validation_bench_complexity(all);
	init(all);
	size = (size_t) ft_lstsize((*all)->a);
	while ((*all)->a && !is_sorted((*all)->a))
	{
		counter = find_the_smallest(&(*all)->a);
		if (counter > size / 2)
			rot_up(all, &(*all)->a, size - counter, 1);
		else
			rot_down(all, &(*all)->a, counter, 1);
		push(&(*all)->a, &(*all)->b);
		size--;
		doubly_add_back(all, "pb");
	}
	re_push_to_a(all);
	(*all)->tail = (*all)->ops;
	(*all)->ops = (*all)->ops->next;
	doubly_delone((*all)->tail);
	return ((*all)->ops);
}
