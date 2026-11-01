/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:24:33 by absafi            #+#    #+#             */
/*   Updated: 2026/11/01 14:47:20 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	algo_complex(t_list **list, t_bench **bench)
{
	ft_putstr_fd("\nalgo complex start\n", 1);
	(*bench)->complexity = ft_strdup("O(n log n)");
	if (!(*bench)->complexity)
		bench_fail(list, bench);
	return (*(int *)(*list)->content + (*bench)->is_bunch);
}
