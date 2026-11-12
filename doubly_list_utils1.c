/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   doubly_list_utils1.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:02:16 by absafi            #+#    #+#             */
/*   Updated: 2026/11/11 13:18:57 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_doubly	*doubly_new(void *content)
{
	t_doubly	*node;

	node = malloc(sizeof(t_doubly));
	if (!node)
	{
		return (0);
	}
	node->content = content;
	node->next = 0;
	node->prev = 0;
	return (node);
}

int	doubly_add_back(t_doubly **lst, char *val)
{
	t_doubly	*last;
	t_doubly	*temp_node;

	if (!val || !lst)
		return (0);
	last = doubly_last(*lst);
	temp_node = doubly_new(val);
	if (!temp_node)
		return (0);
	if (!last)
	{
		*lst = temp_node;
		return (1);
	}
	temp_node->prev = last;
	last->next = temp_node;
	return (1);
}

void	doubly_clear(t_doubly **lst)
{
	t_doubly	*temp;
	t_doubly	*next;

	if (!lst)
		return ;
	temp = *lst;
	while (temp)
	{
		next = temp->next;
		doubly_delone(temp);
		temp = next;
	}
	*lst = 0;
}

void	doubly_delone(t_doubly *lst)
{
	if (!lst)
		return ;
	free(lst);
}
