/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   algo_medium.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/30 21:25:15 by absafi           #+#    #+#              */
/*   Updated: 2026/11/15 14:46:27 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	validation_bench_complexity(t_list **stack_a, t_bench **bench)
{
	(*bench)->complexity = ft_strdup("O(n√n)");
	if (!(*bench)->complexity)
		fail(stack_a, NULL, bench, NULL);
}

static void	init(t_list **s_b, t_doubly **ops, t_doubly **ta)
{
	*s_b = NULL;
	doubly_add_back(ops, "");
	*ta = *ops;
}

static void	push_chunks(t_list **a, t_list **b, t_doubly **t, size_t cks)
{
	size_t	chunk_ind;
	size_t	pos;
	size_t	size;

	chunk_ind = 0;
	size = (size_t) ft_lstsize(*a);
	while (*a)
	{
		pos = first_item_ind(*a, chunk_ind, cks);
		if (pos == size)
			chunk_ind++;
		else
		{
			needed_rotate(a, pos, t, 1);
			push(a, b);
			doubly_add_back(t, "pb");
			size--;
		}
	}
}

static void	re_push_to_a(t_list **s_a, t_list **s_b, t_doubly **ops)
{
	while (*s_b)
	{
		needed_rotate(s_b, max_ind(*s_b), ops, 0);
		push(s_b, s_a);
		doubly_add_back(ops, "pa");
	}
}

t_doubly	*medium(t_list **s_a, t_bench **bench, t_doubly **ops)
{
	t_list		*s_b;
	t_doubly	*tail;
	int			sqrt;
	size_t		size;

	validation_bench_complexity(s_a, bench);
	if (!*s_a || is_sorted(*s_a))
		return (NULL);
	init(&s_b, ops, &tail);
	if (!replace_value_by_ind(*s_a))
		fail(s_a, &s_b, bench, ops);
	size = ft_lstsize(*s_a);
	sqrt = approximate_sqrt(size);
	push_chunks(s_a, &s_b, &tail, size * 2 / (sqrt));
	re_push_to_a(s_a, &s_b, &tail);
	tail = *ops;
	*ops = (*ops)->next;
	(*ops)->prev = NULL;
	doubly_delone(tail);
	return (*ops);
}
