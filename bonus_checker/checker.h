/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 21:18:59 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 13:28:07 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "get_next_line.h"

void	r_a(t_stack **head);
void	r_b(t_stack **head);
void	r_ab(t_stack **stack_a, t_stack **stack_b);
void	r_r_a(t_stack **head);
void	r_r_b(t_stack **head);
void	swp_a(t_stack **head);
void	swp_b(t_stack **head);
void	swp_ab(t_stack **stack_a, t_stack **stack_b);
void	push_to_a(t_stack **stack_a, t_stack **stack_b);
void	push_to_b(t_stack **stack_a, t_stack **stack_b);
void	r_r_ab(t_stack **stack_a, t_stack **stack_b);
