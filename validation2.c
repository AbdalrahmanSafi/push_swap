/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   validation2.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 13:12:40 by absafi           #+#    #+#              */
/*   Updated: 2026/11/13 21:22:09 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	validate_input_fail(t_bench **bench)
{
	if (*bench)
		free(*bench);
	ft_putendl_fd("Error", 2);
	exit(-1);
}

static int	parse_token_fail(t_list **result, int *content, char **temp)
{
	while (*temp)
		free(*temp++);
	if (content)
		free(content);
	ft_lstclear(result, del);
	return (0);
}

int	parse_token(t_list **result, char **temp)
{
	int		split_count;
	int		*content;
	t_list	*node;

	split_count = 0;
	while (temp[split_count])
	{
		content = malloc(sizeof(int));
		if (!content || !is_all_digits(temp[split_count]))
			return (parse_token_fail(result, content, &temp[split_count]));
		if (ft_strlen(temp[split_count]) >= 10)
		{
			if (ft_strncmp(temp[split_count], "2147483647", 100) > 0)
				return (parse_token_fail(result, content, &temp[split_count]));
		}
		*content = ft_atoi(temp[split_count]);
		node = ft_lstnew(content);
		if (!node)
			return (parse_token_fail(result, content, &temp[split_count]));
		ft_lstadd_back(result, node);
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
