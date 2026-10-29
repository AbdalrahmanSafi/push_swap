/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:00:28 by absafi            #+#    #+#             */
/*   Updated: 2026/10/29 11:56:38 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_all_digits(char *str)
{
	int	counter;

	counter = 0;
	if (str[0] == '-')
	{
		if (ft_isdigit(str[1]))
			str++;
		else
			return (0);
	}
	while (str[counter])
	{
		if (!ft_isdigit(str[counter]))
			return (0);
		counter++;
	}
	return (1);
}

void	del(void *content)
{
	free(content);
}

int	parse_token_fail(t_list **result, int *content, char **temp)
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
	int		split_counter;
	int		*content;
	t_list	*node;

	split_counter = 0;
	while (temp[split_counter])
	{
		content = malloc(sizeof(int));
		if (!content || !is_all_digits(temp[split_counter]))
			return (parse_token_fail(result, content, &temp[split_counter]));
		*content = ft_atoi(temp[split_counter]);
		node = ft_lstnew(content);
		if (!node)
			return (parse_token_fail(result, content, &temp[split_counter]));
		ft_lstadd_back(result, node);
		free(temp[split_counter]);
		split_counter++;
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

int	*is_valid_fail(t_list **result)
{
	ft_lstclear(result, del);
	return (NULL);
}

t_list	*is_valid(int argc, char **argv)
{
	int		arg_counter;
	int		parse_val;
	char	**temp;
	t_list	*result;
	t_list	*before_parse;

	result = NULL;
	arg_counter = 1;
	while (arg_counter < argc)
	{
		temp = ft_split(argv[arg_counter], ' ');
		if (!temp)
			return ((t_list *) is_valid_fail(&result));
		before_parse = ft_lstlast(result);
		parse_val = parse_token(&result, temp);
		free(temp);
		if (!parse_val)
			return ((t_list *) is_valid_fail(&result));
		if (is_duplicated(result, before_parse))
			return ((t_list *) is_valid_fail(&result));
		arg_counter++;
	}
	return ((t_list *) result);
}

int	entered_algo(char *choice)
{
	char	*trim;

	if (!ft_strncmp(choice, "--simple", 100))
		return (1);
	if (!ft_strncmp(choice, "--medium", 100))
		return (2);
	if (!ft_strncmp(choice, "--complex", 100))
		return (3);
	if (!ft_strncmp(choice, "--adaptive", 100))
		return (4);
	trim = ft_strtrim(choice, " ");
	if (is_all_digits(trim))
	{
		free(trim);
		return (0);
	}
	free(trim);
	return (-1);
}

int	validate_input_fail(void)
{
	ft_putendl_fd("Error", 2);
	return (-1);
}

int	validate_input(int argc, char **argv, t_list **result)
{
	int	chosen_algo;

	if (argc < 2)
		return (validate_input_fail());
	chosen_algo = entered_algo(argv[1]);
	if (argc == 2 && chosen_algo < 1)
		return (validate_input_fail());
	if (chosen_algo == -1)
		return (validate_input_fail());
	if (chosen_algo > 0)
	{
		argv++;
		argc--;
	}
	*result = is_valid(argc, argv);
	if (!*result)
		return (validate_input_fail());
	return (chosen_algo);
}

int	algo_handler(int chosen_algo, t_list *result)
{
	/*
	if (chosen_algo == 1)
	return (simple_algo(&result));
	if (chosen_algo == 2)
	return (medium_algo(&result));
	if (chosen_algo == 3)
	return (complex_algo(&result));
	if (chosen_algo == 4 || chosen_algo == 0)
	return (adaptive_algo(&result));
	return (0);
	*/
}

int	main(int argc, char **argv)
{
	t_list	*result;
	t_list	*dumb;
	int		chosen_algo;

	result = NULL;
	chosen_algo = validate_input(argc, argv, &result);
	if (chosen_algo != -1)
		algo_handler(chosen_algo, result);
	dumb = result;
	while (dumb)
	{
		ft_putnbr_fd(*(int *)(dumb->content), 1);
		ft_putchar_fd('\n', 1);
		dumb = dumb->next;
	}
	ft_lstclear(&result, del);
	return (0);
}
