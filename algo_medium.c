/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:25:15 by absafi            #+#    #+#             */
/*   Updated: 2026/11/11 13:21:22 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_doubly	*medium(t_list **list, t_bench **bench)
{
	ft_putstr_fd("\nalgo medium start\n", 1);
	(*bench)->complexity = ft_strdup("O(n√n)");
	if (!(*bench)->complexity)
		fail(list, NULL, bench, NULL);
	ft_printf("%d", *(int *)(*list)->content + (*bench)->is_bunch);
	return (NULL);
}
