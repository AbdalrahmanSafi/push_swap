/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 00:00:28 by absafi            #+#    #+#             */
/*   Updated: 2026/10/30 20:32:05 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	algo_handler(int chosen_algo, t_list *result)
{
	chosen_algo = *(int *)(result->content);
	/*
	if (chosen_algo == 1)
	return (simple_algo(&result));
	if (chosen_algo == 2)
	return (medium_algo(&result));
	if (chosen_algo == 3)
	return (complex_algo(&result));
	if (chosen_algo == 4 || chosen_algo == 0)
	return (adaptive_algo(&result));
	*/
	return (chosen_algo);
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
