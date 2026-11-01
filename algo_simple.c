/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:25:38 by absafi            #+#    #+#             */
/*   Updated: 2026/11/01 14:46:02 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	algo_simple(t_list **list, t_bench **bench)
{
	ft_putstr_fd("\nalgo simple start\n", 1);
	(*bench)->complexity = ft_strdup("O(n²)");
	if (!(*bench)->complexity)
		bench_fail(list, bench);
	return (*(int *)(*list)->content + (*bench)->is_bunch);
}
