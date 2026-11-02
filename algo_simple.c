/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:25:38 by absafi            #+#    #+#             */
/*   Updated: 2026/11/02 12:24:00 by absafi           ###   ########.fr       */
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

static void	rotate_up(t_list **stack_a, unsigned int counter, t_bench **bench)
{
	while (counter)
	{
		reverse_rotate(stack_a);
		ft_printf("rra\n");
		(*bench)->ra++;
		counter--;
	}
}

static void	rotate_down(t_list **stack_a, unsigned int counter, t_bench **bench)
{
	while (counter)
	{
		rotate(stack_a);
		ft_printf("ra\n");
		(*bench)->ra++;
		counter--;
	}
}

static void	validation_bench_complexity(t_list **stack_a, t_bench **bench)
{
	(*bench)->complexity = ft_strdup("O(n²)");
	if (!(*bench)->complexity)
		bench_fail(stack_a, bench);
}

void	re_push_to_a(t_list **stack_a, t_list **stack_b, t_bench **bench)
{
	while (*stack_b)
	{
		push(stack_b, stack_a);
		(*bench)->pa++;
		ft_printf("pa\n");
	}
}

int	algo_simple(t_list **stack_a, t_bench **bench)
{
	t_list			*stack_b;
	unsigned int	size;
	unsigned int	counter;

	validation_bench_complexity(stack_a, bench);
	stack_b = NULL;
	counter = 0;
	size = ft_lstsize(*stack_a);
	while (*stack_a)
	{
		counter = find_the_smallest(stack_a);
		if (counter > size / 2)
			rotate_up(stack_a, size - counter, bench);
		else
			rotate_down(stack_a, counter, bench);
		size--;
		push(stack_a, &stack_b);
		(*bench)->pb++;
	}
	re_push_to_a(stack_a, &stack_b, bench);
	return (1);
}
