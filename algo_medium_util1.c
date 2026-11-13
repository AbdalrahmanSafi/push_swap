/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   algo_medium_util1.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 14:14:54 by absafi           #+#    #+#              */
/*   Updated: 2026/11/13 20:49:53 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	first_item_ind(t_list *list, size_t chunk_ind, size_t chunks)
{
	size_t	count_pos;
	size_t	val;

	count_pos = 0;
	while (list)
	{
		val = (size_t)(*(int *)(list->content));
		if (val >= chunk_ind * chunks && val < (chunk_ind + 1) * chunks)
			break ;
		count_pos++;
		list = list->next;
	}
	return (count_pos);
}

size_t	max_ind(t_list *lst)
{
	size_t	ind;
	size_t	max_ind;
	int		max_val;

	ind = 0;
	max_ind = 0;
	max_val = *(int *)(lst->content);
	while (lst)
	{
		if (*(int *)(lst->content) > max_val)
		{
			max_val = *(int *)(lst->content);
			max_ind = ind;
		}
		ind++;
		lst = lst->next;
	}
	return (max_ind);
}

int	approximate_sqrt(int value)
{
	int	counter;

	counter = 1;
	while ((counter + 1) * (counter + 1) <= value)
		counter++;
	return (counter);
}

void	needed_rotate(t_list **lst, size_t pos, t_doubly **ops, int flag)
{
	size_t	size;

	size = ft_lstsize(*lst);
	if (pos > size / 2)
		rot_up(lst, size - pos, ops, flag);
	else
		rot_down(lst, pos, ops, flag);
}
