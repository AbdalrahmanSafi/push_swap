/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_args_parsing.c                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:56:33 by absafi           #+#    #+#              */
/*   Updated: 2026/12/14 19:33:22 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_stack_and_content(t_list *stack_a, int *content, char **temp)
{
	ft_lstclear(&stack_a, del);
	if (content)
		free(content);
	while (*temp)
		free(*temp++);
	error();
}

void	free_splitted_args(char **args)
{
	int	i;

	i = 0;
	while (args[i])
		free(args[i++]);
	free(args);
}

t_list	*fill_stack_a_2(char **temp)
{
	t_list	*stack_a;
	int		split_count;
	int		*content;
	t_list	*node;

	split_count = 0;
	stack_a = NULL;
	while (temp[split_count])
	{
		content = malloc(sizeof(int));
		if (!content || !is_all_digits(temp[split_count]))
			free_stack_and_content(stack_a, content, &temp[split_count]);
		if (!check_int_max(temp[split_count]))
			free_stack_and_content(stack_a, content, &temp[split_count]);
		*content = ft_atoi(temp[split_count]);
		node = ft_lstnew(content);
		if (!node)
			free_stack_and_content(stack_a, content, &temp[split_count]);
		ft_lstadd_back(&stack_a, node);
		split_count++;
	}
	return (stack_a);
}

t_list	*fill_stack_a(int argc, char **argv)
{
	char	*joined_args;
	char	**temp;
	t_list	*stack_a;

	joined_args = join_args(argc, argv);
	if (!joined_args)
		error();
	temp = split_numerals(joined_args);
	if (!temp)
	{
		free(joined_args);
		error();
	}
	stack_a = fill_stack_a_2(temp);
	free_splitted_args(temp);
	free(joined_args);
	return (stack_a);
}
