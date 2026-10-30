/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rules.h                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabuuals <mabuuals@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 23:10:13 by mabuuals         #+#    #+#              */
/*   Updated: 2026/10/29 23:10:40 by mabuuals        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

# ifndef RULES_H
# define RULES_H
# include "libft/libft.h"
void    swap(t_list **stack);
void	push(t_list **transmitter, t_list **receiver);
void	reverse_rotate(t_list **stack);
void	rotate(t_list **stack);
# endif