/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:14:14 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/25 19:31:27 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three_suit(t_stack **head)
{
	t_stack	*top;
	t_stack	*top3;

	top = *head;
	top3 = top->next->next;
	if (top->content < top3->content)
	{
		swap_a(head);
		rotate_a(head);
	}
	else
		reverse_rotate_a(head);
}

void	sort_three(t_stack **head)
{
	t_stack	*top;
	t_stack	*top2;
	t_stack	*top3;

	top = *head;
	top2 = top->next;
	top3 = top2->next;
	if (top->content > top2->content)
	{
		if (top->content > top3->content && top2->content > top3->content)
		{
			swap_a(head);
			reverse_rotate_a(head);
		}
		else if (top->content > top3->content && top2->content < top3->content)
			rotate_a(head);
		else
			swap_a(head);
	}
	else
		sort_three_suit(head);
}

void	help_sort_five(t_stack **stack_a, t_stack **stack_b, int map)
{
	t_stack	*tmp_a;
	t_stack	*tmp_nbr;

	tmp_a = (*stack_a)->next;
	tmp_nbr = *stack_a;
	while (tmp_a)
	{
		if (tmp_nbr->content > tmp_a->content)
			tmp_nbr = tmp_a;
		tmp_a = tmp_a->next;
	}
	map = map_of_nbr(stack_a, tmp_nbr);
	if (map > 2)
	{
		while ((*stack_a)->content != tmp_nbr->content)
			reverse_rotate_a(stack_a);
		push_b(stack_a, stack_b);
	}
	else
	{
		while ((*stack_a)->content != tmp_nbr->content)
			rotate_a(stack_a);
		push_b(stack_a, stack_b);
	}
}

void	sort_five(t_stack **stack_a, t_stack **stack_b, int size)
{
	int	map;

	while (size-- > 3)
	{
		map = 0;
		help_sort_five(stack_a, stack_b, map);
	}
	ft_sort_stack(stack_a, stack_b);
	push_a(stack_a, stack_b);
	push_a(stack_a, stack_b);
}

void	ft_sort_stack(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	size = count_nodes(stack_a);
	if (size == 2 && !sorted(stack_a))
		swap_a(stack_a);
	else if (size == 3 && !sorted(stack_a))
		sort_three(stack_a);
	else if (size <= 5 && !sorted(stack_a))
		sort_five(stack_a, stack_b, size);
	else if (!sorted(stack_a))
		sort_pro(stack_a, stack_b, size);
	else
		return ;
}
