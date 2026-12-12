/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex_ops.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <mabuuals@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:15:08 by mabuuals          #+#    #+#             */
/*   Updated: 2026/12/12 03:18:03 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_sa(t_all **all)
{
	swap(&(*all)->a);
	record_op(all, "sa");
}

void	op_pa(t_all **all)
{
	push(&(*all)->b, &(*all)->a);
	record_op(all, "pa");
}

void	op_pb(t_all **all)
{
	push(&(*all)->a, &(*all)->b);
	record_op(all, "pb");
}

void	op_ra(t_all **all)
{
	rotate(&(*all)->a);
	record_op(all, "ra");
}

void	op_rb(t_all **all)
{
	rotate(&(*all)->b);
	record_op(all, "rb");
}
