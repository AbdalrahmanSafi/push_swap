/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_sort_five.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:41:50 by absafi            #+#    #+#             */
/*   Updated: 2026/11/15 20:50:23 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	validation_bench_complexity(int ch, t_list **s_a, t_bench **bench)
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
	if (!(*bench)->complexity)
		fail(s_a, NULL, bench, NULL);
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

static void	init(t_list **s_b, t_doubly **ops, t_doubly **ta)
{
	*s_b = NULL;
	doubly_add_back(ops, "");
	*ta = *ops;
}

static void	push_smallest(t_list **a, t_list **b, t_doubly **tail, size_t size)
{
	size_t	counter;

	counter = find_the_smallest(a);
	if (counter > size / 2)
		rot_up(a, size - counter, tail, 1);
	else
		rot_down(a, counter, tail, 1);
	push(a, b);
	doubly_add_back(tail, "pb");
}

t_doubly	*sort_five(int ch, t_list **re, t_bench **be, t_doubly **ops)
{
	t_list		*s_b;
	size_t		size;
	t_doubly	*tail;
	t_doubly	*temp;

	validation_bench_complexity(ch, re, be);
	init(&s_b, ops, &tail);
	size = 5;
	if (!is_sorted(*re))
	{
		while (size > 3)
		{
			push_smallest(re, &s_b, &tail, size);
			size--;
		}
		sort_three(ch, re, be, ops);
		while (tail->next)
			tail = tail->next;
		push(&s_b, re);
		push(&s_b, re);
		doubly_add_back(&tail, "pa");
		doubly_add_back(&tail, "pa");
	}
	temp = *ops;
	*ops = (*ops)->next;
	free(temp);
	return (*ops);
}
