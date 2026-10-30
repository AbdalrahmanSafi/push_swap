/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabuuals <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 23:15:01 by mabuuals          #+#    #+#             */
/*   Updated: 2026/10/30 05:45:01 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rules.h"

void	swap(t_list **stack)
{
	int		stack_size;
	t_list	*first;
	t_list	*second;

	stack_size = ft_lstsize(*stack);
	if (stack_size < 2)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}
