/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_sort_five.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:41:50 by absafi            #+#    #+#             */
/*   Updated: 2026/11/16 13:19:29 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	validation_bench_complexity(int ch, t_all **all)
{
	if (ch == 1)
		(*all)->be->complexity = "O(n²)";
	else if (ch == 2)
		(*all)->be->complexity = "O(n√n)";
	else if (ch == 3)
		(*all)->be->complexity = "O(n log(n))";
	else if ((*all)->be->disorder < 0.2)
		(*all)->be->complexity = "O(n²)";
	else if ((*all)->be->disorder >= 0.2 && (*all)->be->disorder < 0.5)
		(*all)->be->complexity = "O(n√n)";
	else
		(*all)->be->complexity = "O(n log(n))";
	if (!(*all)->be->complexity)
		fail(all);
}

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

static void	init(t_all **all)
{
	(*all)->b = NULL;
	doubly_add_back(all, "");
	(*all)->tail = (*all)->ops;
}

static void	push_smallest(t_all **all, size_t size)
{
	size_t	counter;

	counter = find_the_smallest(&(*all)->a);
	if (counter > size / 2)
		rot_up(all, &(*all)->a, size - counter, 1);
	else
		rot_down(all, &(*all)->a, counter, 1);
	push(&(*all)->a, &(*all)->b);
	doubly_add_back(all, "pb");
}

t_doubly	*sort_five(int ch, t_all **all)
{
	size_t		size;
	t_doubly	*temp;

	validation_bench_complexity(ch, all);
	init(all);
	size = 5;
	if (!is_sorted((*all)->a))
	{
		while (size > 3)
		{
			push_smallest(all, size);
			size--;
		}
		sort_three(ch, all);
		push(&(*all)->b, &(*all)->a);
		push(&(*all)->b, &(*all)->a);
		doubly_add_back(all, "pa");
		doubly_add_back(all, "pa");
	}
	temp = (*all)->ops;
	(*all)->ops = (*all)->ops->next;
	free(temp);
	return ((*all)->ops);
}
