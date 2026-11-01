/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:25:15 by absafi            #+#    #+#             */
/*   Updated: 2026/11/01 13:28:12 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	algo_medium(t_list **list, t_bench **bench)
{
	ft_putstr_fd("\nalgo medium start\n", 1);
	(*bench)->complexity = ft_strdup("n * n ^ (1/2)");
	if (!(*bench)->complexity)
		bench_fail(list, bench);
	return (*(int *)(*list)->content + (*bench)->is_bunch);
}
