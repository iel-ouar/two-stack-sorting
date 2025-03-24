/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 10:23:04 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/15 16:06:37 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack **head)
{
	t_stack	*tmp_last;
	t_stack	*new_tmp_last;

	if (!head || !*head || (*head)->next == NULL)
		return ;
	tmp_last = *head;
	while (tmp_last->next->next)
		tmp_last = tmp_last->next;
	new_tmp_last = tmp_last->next;
	new_tmp_last->next = *head;
	tmp_last->next = NULL;
	*head = new_tmp_last;
}

void	reverse_rotate_a(t_stack **head)
{
	reverse_rotate(head);
	write(1, "rra\n", 4);
}

void	reverse_rotate_b(t_stack **head)
{
	reverse_rotate(head);
	write(1, "rrb\n", 4);
}

void	reverse_rotate_ab(t_stack **stack_a, t_stack **stack_b)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
}
