/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:24:33 by absafi            #+#    #+#             */
/*   Updated: 2026/11/15 20:45:45 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_doubly	*complex(t_list **list, t_bench **bench)
{
	ft_putstr_fd("\nalgo complex start\n", 1);
	(*bench)->complexity = "O(n log n)";
	ft_printf("%d", *(int *)(*list)->content + (*bench)->is_bunch);
	return (NULL);
}
