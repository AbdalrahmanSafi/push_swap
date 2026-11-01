/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:18:00 by absafi            #+#    #+#             */
/*   Updated: 2026/11/01 13:23:39 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	algo_adaptive(t_list **list, t_bench **bench, double disorder)
{
	ft_putstr_fd("algo adaptive start\ndisorder:", 1);
	ft_putnbr_fd(disorder * 10000, 1);
	if ((*bench)->is_bunch)
	{
		if (!(*bench)->strategy)
			return (bench_fail(list, bench));
	}
	if (disorder < 0.2)
	{
		if ((*bench)->is_bunch)
		{
			if (!(*bench)->complexity)
				return (bench_fail(list, bench));
		}
		return (algo_simple(list, bench));
	}
	if (disorder <= 2 && disorder < 0.5)
		return (algo_medium(list, bench));
	return (algo_complex(list, bench));
}
