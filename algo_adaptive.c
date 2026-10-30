/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 21:18:00 by absafi            #+#    #+#             */
/*   Updated: 2026/10/30 21:46:19 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	algo_adaptive(t_list **list)
{
	double	disorder;

	disorder = compute_disorder(*list);
	if (disorder < 0.2)
		return (algo_simple(list));
	if (disorder <= 2 && disorder < 0.5)
		return (algo_medium(list));
	return (algo_complex(list));
}
