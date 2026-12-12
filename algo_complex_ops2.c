/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex_ops2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <mabuuals@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 03:19:46 by mabuuals          #+#    #+#             */
/*   Updated: 2026/12/12 03:19:47 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_rra(t_all **all)
{
	reverse_rotate(&(*all)->a);
	record_op(all, "rra");
}

void	op_rrb(t_all **all)
{
	reverse_rotate(&(*all)->b);
	record_op(all, "rrb");
}

static int	is_pair(char *last, char *op, char *x, char *y)
{
	if (!ft_strncmp(last, x, 4) && !ft_strncmp(op, y, 4))
		return (1);
	return (!ft_strncmp(last, y, 4) && !ft_strncmp(op, x, 4));
}

void	record_op(t_all **all, char *op)
{
	char	*last;

	last = (char *)(*all)->tail->content;
	if (is_pair(last, op, "ra", "rb"))
		(*all)->tail->content = "rr";
	else if (is_pair(last, op, "rra", "rrb"))
		(*all)->tail->content = "rrr";
	else
		doubly_add_back(all, op);
}
