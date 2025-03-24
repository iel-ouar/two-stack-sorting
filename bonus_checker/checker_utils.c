/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 21:20:15 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 16:09:00 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	swp_a(t_stack **head)
{
	swap(head);
}

void	swp_b(t_stack **head)
{
	swap(head);
}

void	swp_ab(t_stack **stack_a, t_stack **stack_b)
{
	swap(stack_a);
	swap(stack_b);
}

void	push_to_a(t_stack **stack_a, t_stack **stack_b)
{
	push(stack_b, stack_a);
}

void	push_to_b(t_stack **stack_a, t_stack **stack_b)
{
	push(stack_a, stack_b);
}
