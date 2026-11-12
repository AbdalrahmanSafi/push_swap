/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   doubly_list_utils2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:13:16 by absafi            #+#    #+#             */
/*   Updated: 2026/11/11 15:42:34 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_doubly	*doubly_last(t_doubly *lst)
{
	t_doubly	*last;

	if (!lst)
		return (0);
	last = lst;
	while (last->next)
	{
		last = last->next;
	}
	return (last);
}

size_t	doubly_size(t_doubly *lst)
{
	size_t		length;
	t_doubly	*temp;

	temp = lst;
	length = 0;
	while (temp)
	{
		length++;
		temp = temp->next;
	}
	return (length);
}

void	doubly_replace(t_doubly *left, t_doubly *right, char *val)
{
	t_doubly	*temp;

	temp = left->prev;
	temp->next = left->next;
	ft_strlcpy(right->content, val, 100);
	doubly_delone(left);
}
