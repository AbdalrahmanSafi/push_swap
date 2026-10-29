/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 08:30:29 by absafi            #+#    #+#             */
/*   Updated: 2026/10/29 13:39:19 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"

void	del(void *content);
int		is_all_digits(char *str);
int		validate_input(int argc, char **argv, t_list **result);
int		entered_algo(char *choice);

#endif
