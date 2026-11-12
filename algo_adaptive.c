/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:18:00 by absafi            #+#    #+#             */
/*   Updated: 2026/11/12 14:27:42 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_doubly	*adaptive(t_list **s_a, t_bench **bench, double dis, t_doubly **ops)
{
	if (!(*bench)->strategy)
		fail(s_a, NULL, bench, NULL);
	if (dis < 0.2)
		return (simple(s_a, bench, ops));
	if (dis <= 2 && dis < 0.5)
		return (medium(s_a, bench, ops));
	if (1)
		return (medium(s_a, bench, ops));
	return (complex(s_a, bench));
}
