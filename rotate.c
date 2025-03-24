/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 10:02:31 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/16 14:06:52 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **head)
{
	t_stack	*tmp_last;

	if (!head || !*head || (*head)->next == NULL)
		return ;
	tmp_last = *head;
	while (tmp_last->next)
		tmp_last = tmp_last->next;
	tmp_last->next = *head;
	*head = (*head)->next;
	tmp_last->next->next = NULL;
}

void	rotate_a(t_stack **head)
{
	rotate(head);
	write(1, "ra\n", 3);
}

void	rotate_b(t_stack **head)
{
	rotate(head);
	write(1, "rb\n", 3);
}

void	rotate_ab(t_stack **stack_a, t_stack **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	write(1, "rr\n", 3);
}

int	map_of_nbr(t_stack **stack_a, t_stack *tmp_nbr)
{
	int		map;
	t_stack	*tmp_a;

	map = 0;
	tmp_a = *stack_a;
	while (tmp_a->content != tmp_nbr->content)
	{
		map++;
		tmp_a = tmp_a->next;
	}
	return (map);
}
