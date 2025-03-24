/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quick_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 17:30:07 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/15 16:17:06 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_nbr(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int	partition_qs(int *tab, int start, int last)
{
	int	pivot;
	int	i;
	int	j;

	pivot = tab[start];
	i = start;
	j = last - 1;
	while (i < j)
	{
		while (i < last && tab[i] <= pivot)
			i++;
		while (j > start && tab[j] > pivot)
			j--;
		if (i < j)
			swap_nbr(&tab[i], &tab[j]);
	}
	swap_nbr(&tab[start], &tab[j]);
	return (j);
}

void	quick_sort(int *tab, int start, int last)
{
	int	midle;

	if (start < last)
	{
		midle = partition_qs(tab, start, last);
		quick_sort(tab, start, midle);
		quick_sort(tab, midle + 1, last);
	}
}

int	*ft_tab_sorted(t_stack **head, int size)
{
	t_stack	*tmp;
	int		*tab;
	int		i;

	i = 0;
	tmp = *head;
	tab = (int *)malloc(size * sizeof(int));
	if (!tab)
		return (NULL);
	while (tmp)
	{
		tab[i] = tmp->content;
		tmp = tmp->next;
		i++;
	}
	i = 0;
	quick_sort(tab, i, size);
	return (tab);
}
