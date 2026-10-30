/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 05:12:04 by mabuuals          #+#    #+#             */
/*   Updated: 2026/10/30 05:46:15 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

void	reverse_rotate(t_list **stack)
{
	t_list	*last;
	t_list	*temp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	temp = *stack;
	while (temp->next->next)
		temp = temp->next;
	last = temp->next;
	temp->next = NULL;
	ft_lstadd_front(stack, last);
}
