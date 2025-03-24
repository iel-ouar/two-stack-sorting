/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_larg_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 18:04:26 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/26 18:25:07 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*last_node(t_stack **head)
{
	t_stack	*tmp_last;

	tmp_last = *head;
	while (tmp_last->next)
		tmp_last = tmp_last->next;
	return (tmp_last);
}

t_stack	*ft_search_max(t_stack **stack_b, t_back *var_back)
{
	t_stack	*tmp;
	t_stack	*tmp_max;

	tmp = *stack_b;
	tmp_max = NULL;
	while (tmp)
	{
		if (tmp->content == (*var_back).arry[(*var_back).larg])
		{
			tmp_max = tmp;
			break ;
		}
		tmp = tmp->next;
	}
	(*var_back).larg--;
	return (tmp_max);
}

t_stack	*ft_search_larg(t_stack **stack_a, t_stack **stack_b,
	t_back *var_back)
{
	t_stack	*larg_nbr;
	t_stack	*tmp_b;
	t_stack	*last;

	last = last_node(stack_a);
	tmp_b = (*stack_b);
	(*var_back).map = 0;
	larg_nbr = NULL;
	while (tmp_b)
	{
		if (tmp_b->content == (*var_back).arry[(*var_back).larg])
		{
			larg_nbr = tmp_b;
			break ;
		}
		else if (tmp_b->content > last->content)
		{
			larg_nbr = tmp_b;
			break ;
		}
		tmp_b = tmp_b->next;
		(*var_back).map++;
	}
	return (larg_nbr);
}

void	sort_pro(t_stack **stack_a, t_stack **stack_b, int size)
{
	t_algo	var_algo;
	t_back	var_back;

	var_algo.arry = ft_tab_sorted(stack_a, size);
	var_algo.size = size;
	var_algo.div = div_nmbr(size);
	var_algo.offset = size / var_algo.div;
	var_algo.start = (size / 2) - var_algo.offset;
	var_algo.end = (size / 2) + var_algo.offset;
	var_algo.count = 0;
	ft_move_to_stack_b(stack_a, stack_b, var_algo);
	var_back.arry = var_algo.arry;
	var_back.larg = size - 1;
	var_back.map = 0;
	var_back.count = 0;
	var_back.max_nbr = ft_search_max(stack_b, &var_back);
	if (!*stack_a)
	{
		while ((*stack_b)->content != var_back.max_nbr->content)
			rotate_b(stack_b);
		push_a(stack_a, stack_b);
	}
	ft_back_to_stack_a(stack_a, stack_b, &var_back);
	free(var_back.arry);
}
