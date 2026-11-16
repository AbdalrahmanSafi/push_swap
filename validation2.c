/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 13:12:40 by absafi            #+#    #+#             */
/*   Updated: 2026/11/16 13:27:51 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	parse_token_fail(t_all **all, int *content, char **temp)
{
	while (*temp)
		free(*temp++);
	if (content)
		free(content);
	fail(all);
}

int	parse_token(t_all **all, char **temp)
{
	int		split_count;
	int		*content;
	t_list	*node;

	split_count = 0;
	while (temp[split_count])
	{
		content = malloc(sizeof(int));
		if (!content || !is_all_digits(temp[split_count]))
			parse_token_fail(all, content, &temp[split_count]);
		if (ft_strlen(temp[split_count]) >= 10)
		{
			if (ft_strncmp(temp[split_count], "2147483647", 100) > 0)
				parse_token_fail(all, content, &temp[split_count]);
		}
		*content = ft_atoi(temp[split_count]);
		node = ft_lstnew(content);
		if (!node)
			parse_token_fail(all, content, &temp[split_count]);
		ft_lstadd_back(&(*all)->a, node);
		free(temp[split_count]);
		split_count++;
	}
	return (1);
}

int	is_duplicated(t_list *result, t_list *before_parse)
{
	t_list	*temp_result;

	if (!result)
		return (0);
	if (!before_parse)
		before_parse = result->next;
	while (before_parse)
	{
		temp_result = result;
		while (temp_result && !(temp_result == before_parse))
		{
			if (*(int *) before_parse->content == *(int *) temp_result->content)
				return (1);
			temp_result = temp_result->next;
		}
		before_parse = before_parse->next;
	}
	return (0);
}
