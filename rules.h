/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rules.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: absafi <absafi@student.42amman.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 23:10:13 by absafi            #+#    #+#             */
/*   Updated: 2026/10/30 20:16:37 by absafi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RULES_H
# define RULES_H
# include "libft/libft.h"

void	swap(t_list **stack);
void	push(t_list **transmitter, t_list **receiver);
void	reverse_rotate(t_list **stack);
void	rotate(t_list **stack);
#endif
