/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:25:38 by absafi            #+#    #+#             */
/*   Updated: 2026/11/12 14:23:08 by absafi           ###   ########.fr       */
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

static void	validation_bench_complexity(t_list **stack_a, t_bench **bench)
{
	(*bench)->complexity = ft_strdup("O(n²)");
	if (!(*bench)->complexity)
		fail(stack_a, NULL, bench, NULL);
}

static void	init(t_list **s_b, t_doubly **ops, t_doubly **ta)
{
	*s_b = NULL;
	doubly_add_back(ops, "");
	*ta = *ops;
}

static void	re_push_to_a(t_list **stack_a, t_list **stack_b, t_doubly **ops)
{
	while (*stack_b)
	{
		push(stack_b, stack_a);
		doubly_add_back(ops, "pa");
	}
}

t_doubly	*simple(t_list **s_a, t_bench **bench, t_doubly **ops)
{
	t_list		*s_b;
	size_t		counter;
	size_t		size;
	t_doubly	*tail;

	validation_bench_complexity(s_a, bench);
	init(&s_b, ops, &tail);
	size = (size_t) ft_lstsize(*s_a);
	while (*s_a)
	{
		counter = find_the_smallest(s_a);
		if (counter > size / 2)
			rot_up(s_a, size - counter, &tail, 1);
		else
			rot_down(s_a, counter, &tail, 1);
		push(s_a, &s_b);
		size--;
		doubly_add_back(&tail, "pb");
	}
	re_push_to_a(s_a, &s_b, &tail);
	tail = *ops;
	*ops = (*ops)->next;
	doubly_delone(tail);
	return (*ops);
}

/*

void	init_ops(t_list **s_a, t_list **s_b, t_doubly **ops, t_doubly **tail)
{
push(s_a, s_b);
doubly_add_back(ops, "pb");
tail = *ops;
}

t_doubly	*simple(t_list **s_a, t_bench **bench, t_doubly **ops)
{
t_list		*s_b;
size_t		pos_a;
size_t		size;
size_t		size_b;
t_doubly	**tail;

validation_bench_complexity(s_a, bench);
s_b = NULL;
pos_a = 0;
size_b = 0;
size = (size_t) ft_lstsize(*s_a);
init_ops(s_a, &s_b, ops, tail);
while (*s_a)
{
pos_a = least_cost_ind(*s_a, s_b, size);
if (pos_a > size / 2)
rot_up(s_a, size - pos_a, tail, 1);
else
rot_down(s_a, pos_a, tail, 1);
size--;
sort_b(s_a, &s_b, tail, size_b);
size_b++;
}
re_push_to_a(s_a, &s_b, tail);
return (*ops);
}
*/
