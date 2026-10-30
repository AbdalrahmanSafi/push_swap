/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 13:07:09 by absafi            #+#    #+#             */
/*   Updated: 2026/10/30 20:03:45 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef VALIDATION_H
# define VALIDATION_H

# include "push_swap.h"

int	validate_input(int argc, char **argv, t_list **result);
int	parse_token(t_list **result, char **temp);
int	is_duplicated(t_list *result, t_list *before_parse);

#endif
