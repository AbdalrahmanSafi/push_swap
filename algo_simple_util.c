/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple_util.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:26:23 by absafi            #+#    #+#             */
/*   Updated: 2026/11/16 12:14:29 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rot_up(t_all **all, t_list **stack, size_t size, int flag)
{
	while (size)
	{
		reverse_rotate(stack);
		if (flag)
			doubly_add_back(all, "rra");
		else
			doubly_add_back(all, "rrb");
		size--;
	}
}

void	rot_down(t_all **all, t_list **stack, size_t size, int flag)
{
	while (size)
	{
		rotate(stack);
		if (flag)
			doubly_add_back(all, "ra");
		else
			doubly_add_back(all, "rb");
		size--;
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
