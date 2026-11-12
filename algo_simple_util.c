/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple_util.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:26:23 by absafi            #+#    #+#             */
/*   Updated: 2026/11/12 14:19:16 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rot_up(t_list **lst, size_t size, t_doubly **ops, int flag)
{
	while (size)
	{
		reverse_rotate(lst);
		if (flag)
			doubly_add_back(ops, "rra");
		else
			doubly_add_back(ops, "rrb");
		size--;
	}
	if (*ops)
	{
		while ((*ops)->next)
			*ops = (*ops)->next;
	}
}

void	rot_down(t_list **lst, size_t size, t_doubly **ops, int flag)
{
	while (size)
	{
		rotate(lst);
		if (flag)
			doubly_add_back(ops, "ra");
		else
			doubly_add_back(ops, "rb");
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
