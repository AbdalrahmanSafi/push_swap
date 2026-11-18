/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium_util1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:14:54 by absafi            #+#    #+#             */
/*   Updated: 2026/11/17 22:43:13 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	first_item_ind(t_list *list, size_t c_ind, size_t chunks)
{
	size_t	first_item;
	size_t	val;

	first_item = 0;
	while (list)
	{
		val = (size_t)(*(int *)(list->content));
		if (val >= c_ind * chunks && val < (c_ind + 1) * chunks)
			break ;
		first_item++;
		list = list->next;
	}
	return (first_item);
}

size_t	max_ind(t_list *lst)
{
	size_t	ind;
	size_t	max_ind;
	int		max_val;

	ind = 0;
	max_ind = 0;
	if (!lst)
		return (0);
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

void	needed_rotate(t_all **all, t_list **stack, size_t pos, int flag)
{
	size_t	size;

	size = ft_lstsize(*stack);
	if (pos > size / 2)
		rot_up(all, stack, size - pos, flag);
	else
		rot_down(all, stack, pos, flag);
}
