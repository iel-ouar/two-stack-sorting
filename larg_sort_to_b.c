/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   larg_sort_to_b.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 17:34:00 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/25 19:21:56 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_move_the_node_to_b(t_stack **stack_a, t_stack **stack_b,
	t_stack *tmp_nbr, t_algo var_algo)
{
	int	new_size;
	int	midle;

	midle = var_algo.arry[(var_algo.size / 2) - 1];
	new_size = count_nodes(stack_a);
	if (var_algo.count > (new_size / 2) - 1)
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
	if ((*stack_b)->next && (*stack_b)->content < midle)
		rotate_b(stack_b);
}

void	count_new_start_end(t_algo *var_algo)
{
	(*var_algo).start = (*var_algo).start - (*var_algo).offset;
	if ((*var_algo).start < 0)
		(*var_algo).start = 0;
	(*var_algo).end = (*var_algo).end + (*var_algo).offset;
	if ((*var_algo).end > (*var_algo).size - 2)
		(*var_algo).end = (*var_algo).size - 2;
}

t_stack	*search_the_nmbr(t_stack **stack_a, t_algo *var_algo)
{
	t_stack	*tmp_nbr;
	t_stack	*tmp;
	int		*arry;

	tmp = *stack_a;
	arry = (*var_algo).arry;
	tmp_nbr = NULL;
	(*var_algo).count = 0;
	while (tmp)
	{
		if (tmp->content >= arry[(*var_algo).start]
			&& tmp->content <= arry[(*var_algo).end])
		{
			tmp_nbr = tmp;
			break ;
		}
		(*var_algo).count++;
		tmp = tmp->next;
	}
	return (tmp_nbr);
}

void	ft_move_to_stack_b(t_stack **stack_a, t_stack **stack_b,
	t_algo var_algo)
{
	t_stack	*tmp_nbr;

	tmp_nbr = search_the_nmbr(stack_a, &var_algo);
	if (tmp_nbr)
	{
		ft_move_the_node_to_b(stack_a, stack_b, tmp_nbr, var_algo);
		ft_move_to_stack_b(stack_a, stack_b, var_algo);
	}
	else if ((tmp_nbr == NULL) && (var_algo.start > 0
			|| var_algo.end < var_algo.size - 2))
	{
		count_new_start_end(&var_algo);
		ft_move_to_stack_b(stack_a, stack_b, var_algo);
	}
}

int	div_nmbr(int size)
{
	int	div;

	if (size <= 15)
		div = 4;
	else if (size <= 150)
		div = 8;
	else if (size <= 400)
		div = 11;
	else if (size > 400)
		div = 18;
	return (div);
}
