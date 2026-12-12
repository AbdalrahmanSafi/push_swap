/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex_move.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <mabuuals@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:14:31 by mabuuals          #+#    #+#             */
/*   Updated: 2026/12/12 03:14:42 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	from_top_a(t_all **all, t_loc to)
{
	if (to == TOP_B)
		op_pb(all);
	else if (to == BOTTOM_B)
	{
		op_pb(all);
		op_rb(all);
	}
	else if (to == BOTTOM_A)
		op_ra(all);
}

static void	from_bottom_a(t_all **all, t_loc to)
{
	op_rra(all);
	if (to == TOP_B)
		op_pb(all);
	else if (to == BOTTOM_B)
	{
		op_pb(all);
		op_rb(all);
	}
}

static void	from_top_b(t_all **all, t_loc to)
{
	if (to == TOP_A)
		op_pa(all);
	else if (to == BOTTOM_A)
	{
		op_pa(all);
		op_ra(all);
	}
	else if (to == BOTTOM_B)
		op_rb(all);
}

static void	from_bottom_b(t_all **all, t_loc to)
{
	op_rrb(all);
	if (to == TOP_A)
		op_pa(all);
	else if (to == BOTTOM_A)
	{
		op_pa(all);
		op_ra(all);
	}
}

void	move_from_to(t_all **all, t_loc from, t_loc to)
{
	if (from == to)
		return ;
	if (from / 2 == to / 2 && ft_lstsize(stack_of(all, from)) < 2)
		return ;
	if (from == TOP_A)
		from_top_a(all, to);
	else if (from == BOTTOM_A)
		from_bottom_a(all, to);
	else if (from == TOP_B)
		from_top_b(all, to);
	else
		from_bottom_b(all, to);
}
