/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 08:30:29 by absafi            #+#    #+#             */
/*   Updated: 2026/10/30 21:33:56 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"
# include "validation.h"
# include "rules.h"

void	del(void *content);
int		is_all_digits(char *str);
int		validate_input(int argc, char **argv, t_list **result);
int		entered_algo(char *choice);
double	compute_disorder(t_list *list);
int		algo_simple(t_list **list);
int		algo_medium(t_list **list);
int		algo_complex(t_list **list);
int		algo_adaptive(t_list **list);

#endif
