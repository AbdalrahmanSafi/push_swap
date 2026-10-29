/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 12:59:56 by absafi            #+#    #+#             */
/*   Updated: 2026/10/29 13:35:18 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "validation.h"
#include "push_swap.h"

static int	validate_input_fail(void)
{
	ft_putendl_fd("Error", 2);
	return (-1);
}

static int	*is_valid_fail(t_list **result)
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
