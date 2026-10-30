/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 01:25:30 by mabuuals          #+#    #+#             */
/*   Updated: 2026/10/30 05:45:14 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

void	push(t_list **transmitter, t_list **receiver)
{
	t_list	*node;

	if (!transmitter || !receiver || !*transmitter)
		return ;
	node = *transmitter;
	*transmitter = node->next;
	ft_lstadd_front(receiver, node);
}
