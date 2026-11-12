/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   optimizer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:09:46 by absafi            #+#    #+#             */
/*   Updated: 2026/11/12 09:32:40 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_doubly	*most_right_occur_node(t_doubly *ops, char *val)
{
	while (ops && ops->next && !ft_strncmp(ops->next->content, val, 100))
		ops = ops->next;
	return (ops);
}

static t_doubly	*most_left_occur_node(t_doubly *ops, char *val)
{
	while (ops && !ft_strncmp(ops->prev->content, val, 100))
		ops = ops->prev;
	return (ops);
}

static void	goal_ops(t_doubly **ops, char **left_val, char **right_val)
{
	*left_val = malloc(3);
	*left_val = malloc(3);
	if (!ft_strncmp((*ops)->content, "ra", 100))
	{
		*left_val = "ra";
		*right_val = "rb";
	}
	else if (!ft_strncmp((*ops)->content, "rb", 100))
	{
		*left_val = "rb";
		*right_val = "ra";
	}
	else if (!ft_strncmp((*ops)->content, "rra", 100))
	{
		*left_val = "rra";
		*right_val = "rrb";
	}
	else if (!ft_strncmp((*ops)->content, "rrb", 100))
	{
		*left_val = "rrb";
		*right_val = "rra";
	}
}

void	optimizer(t_doubly **ops)
{
	t_doubly	*left;
	t_doubly	*right;
	char		*left_val;
	char		*right_val;
	t_doubly	*temp;

	temp = *ops;
	while (temp)
	{
		left = temp;
		right = left;
		goal_ops(&temp, &left_val, &right_val);
		if (!ft_strncmp(temp->content, left_val, 100))
		{
			if (!ft_strncmp(temp->next->content, right_val, 100))
			{
				left = most_left_occur_node(temp, left_val);
				right = most_right_occur_node(temp->next, right_val);
			}
			free(left_val);
			free(right_val);
		}
		while (left != right)
		{
			if (left_val[1] == 'r')
				doubly_replace(left, right, "rrr");
			else
				doubly_replace(left, right, "rr");
		}
		temp = temp->next;
	}
}
