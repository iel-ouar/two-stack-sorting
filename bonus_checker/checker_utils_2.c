/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/16 21:24:03 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 15:54:10 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	r_a(t_stack **head)
{
	rotate(head);
}

void	r_b(t_stack **head)
{
	rotate(head);
}

void	r_ab(t_stack **stack_a, t_stack **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
}

void	r_r_a(t_stack **head)
{
	reverse_rotate(head);
}

void	r_r_b(t_stack **head)
{
	reverse_rotate(head);
}
