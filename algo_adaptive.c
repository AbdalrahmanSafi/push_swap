/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:18:00 by absafi            #+#    #+#             */
/*   Updated: 2026/11/16 13:14:10 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_doubly	*adaptive(t_all **all)
{
	if (!(*all)->be->strategy)
		fail(all);
	if ((*all)->be->disorder < 0.2)
		return (simple(all));
	if ((*all)->be->disorder <= 2 && (*all)->be->disorder < 0.5)
		return (medium(all));
	if (1)
		return (medium(all));
	return (complex(all));
}
