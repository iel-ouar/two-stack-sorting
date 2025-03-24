/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   larg_sort_back_a.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 17:37:47 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/16 17:57:09 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push_rotate(t_stack **stack_a, t_stack **stack_b, t_back *var_back)
{
	if ((*stack_b)->content == (*var_back).arry[(*var_back).larg])
	{
		push_a(stack_a, stack_b);
		(*var_back).larg--;
	}
	else
	{
		push_a(stack_a, stack_b);
		rotate_a(stack_a);
		(*var_back).count++;
	}
}

int	ft_search_the_max(t_stack **stack_b, t_back *var_back)
{
	int		i;
	int		max;
	t_stack	*tmp;

	i = 0;
	tmp = *stack_b;
	max = (*stack_b)->content;
	(*var_back).map = 0;
	while (tmp)
	{
		if (tmp->content > max)
		{
			max = tmp->content;
			(*var_back).map = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (max);
}

void	ft_move_to_stack_a(t_stack **stack_a, t_stack **stack_b,
	t_back *var_back)
{
	int	max;

	max = ft_search_the_max(stack_b, var_back);
	if (max == (*var_back).arry[(*var_back).larg])
	{
		if ((count_nodes(stack_b) / 2) >= (*var_back).map)
		{
			while ((*stack_b)->content != (*var_back).arry[(*var_back).larg])
				rotate_b(stack_b);
			push_a(stack_a, stack_b);
		}
		else
		{
			while ((*stack_b)->content != (*var_back).arry[(*var_back).larg])
				reverse_rotate_b(stack_b);
			push_a(stack_a, stack_b);
		}
	}
	else
	{
		reverse_rotate_a(stack_a);
		(*var_back).count--;
	}
	(*var_back).larg--;
}

void	ft_back_to_stack_a(t_stack **stack_a, t_stack **stack_b,
	t_back *var_back)
{
	while (*stack_b)
	{
		if ((*var_back).count == 0)
			ft_push_rotate(stack_a, stack_b, var_back);
		else if ((*stack_b)->content > last_node(stack_a)->content)
			ft_push_rotate(stack_a, stack_b, var_back);
		else
			ft_move_to_stack_a(stack_a, stack_b, var_back);
	}
	while ((*var_back).count > 0)
	{
		reverse_rotate_a(stack_a);
		(*var_back).count--;
	}
}
