/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initial.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 16:49:16 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 14:26:01 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack **head)
{
	t_stack	*tmp;

	while (*head)
	{
		tmp = (*head)->next;
		free(*head);
		*head = tmp;
	}
}

t_stack	*new_node(int value)
{
	t_stack	*new;

	new = (t_stack *)malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->content = value;
	new->next = NULL;
	return (new);
}

int	count_nodes(t_stack **head)
{
	t_stack	*tmp;
	int		count;

	count = 0;
	tmp = *head;
	while (tmp)
	{
		count++;
		tmp = tmp->next;
	}
	return (count);
}

void	add_node_back(t_stack **head, int nbr)
{
	t_stack	*tmp;

	if (!*head)
	{
		*head = new_node(nbr);
		return ;
	}
	tmp = *head;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new_node(nbr);
}

t_stack	*initial_list(char **s)
{
	t_stack	*stack_a;
	int		i;

	i = 0;
	stack_a = NULL;
	while (s[i])
	{
		add_node_back(&stack_a, ft_atoi(s[i]));
		i++;
	}
	ft_free_av(s);
	return (stack_a);
}
