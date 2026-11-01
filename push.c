/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 01:25:30 by absafi            #+#    #+#             */
/*   Updated: 2026/10/31 15:03:40 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_list **transmitter, t_list **receiver)
{
	t_list	*node;

	if (!transmitter || !receiver || !*transmitter)
		return ;
	node = *transmitter;
	*transmitter = node->next;
	ft_lstadd_front(receiver, node);
}
