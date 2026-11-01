/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:00:28 by absafi            #+#    #+#             */
/*   Updated: 2026/10/31 20:21:35 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	algo_handler(int chosen_algo, t_list *result)
{
	chosen_algo = *(int *)(result->content);
	if (chosen_algo == 1)
		return (algo_simple(&result));
	if (chosen_algo == 2)
		return (algo_medium(&result));
	if (chosen_algo == 3)
		return (algo_complex(&result));
	if (chosen_algo == 4 || chosen_algo == 0)
		return (algo_adaptive(&result));
	return (chosen_algo);
}

int	main(int argc, char **argv)
{
	t_list	*result;
	t_list	*dumb;
	t_bench	*bench;
	int		chosen_algo;

	result = NULL;
	chosen_algo = validate_input(argc, argv, &result, &bench);
	if (chosen_algo != -1)
	{
		algo_handler(chosen_algo, result);
	}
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
