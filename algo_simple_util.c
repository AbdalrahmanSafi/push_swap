/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   algo_simple_util.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/04 11:26:23 by absafi           #+#    #+#              */
/*   Updated: 2026/11/12 11:17:56 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	re_push_to_a(t_list **stack_a, t_list **stack_b, t_doubly **ops)
{
	while (*stack_b)
	{
		push(stack_b, stack_a);
		doubly_add_back(ops, "pa");
	}
	if (*ops)
	{
		while ((*ops)->next)
			*ops = (*ops)->next;
	}
}

void	rot_up(t_list **lst, size_t size, t_doubly **ops)
{
	while (size)
	{
		reverse_rotate(lst);
		doubly_add_back(ops, "rra");
		size--;
	}
	if (*ops)
	{
		while ((*ops)->next)
			*ops = (*ops)->next;
	}
}

void	rot_down(t_list **lst, size_t size, t_doubly **ops)
{
	while (size)
	{
		rotate(lst);
		doubly_add_back(ops, "ra");
		size--;
	}
	if (*ops)
	{
		while ((*ops)->next)
			*ops = (*ops)->next;
	}
}

int	is_sorted(t_list *s_a)
{
	if (!s_a)
		return (1);
	while (s_a->next)
	{
		if (*(int *) s_a->content > *(int *) s_a->next->content)
			return (0);
		s_a = s_a->next;
	}
	return (1);
}
