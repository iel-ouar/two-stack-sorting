/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   splite.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 14:13:53 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 13:42:58 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char *s, char c)
{
	int	count;
	int	b;
	int	i;

	i = 0;
	count = 0;
	b = 0;
	while (s[i])
	{
		if (s[i] != c && b == 0)
		{
			b = 1;
			count++;
		}
		else if (s[i] == c)
			b = 0;
		i++;
	}
	return (count);
}

static void	ft_free(char **s, int i)
{
	while (i >= 0)
	{
		free(s[i]);
		i--;
	}
	free(s);
}

static char	*get_next_word(char *s, char c, size_t *j)
{
	unsigned int	start;
	size_t			len;
	size_t			i;

	i = *j;
	while (s[i] && s[i] == c)
		i++;
	start = i;
	len = 0;
	while (s[i] && s[i] != c)
	{
		len++;
		i++;
	}
	*j = i;
	return (ft_substr_p(s, start, len));
}

char	**ft_split(char *s, char c)
{
	char	**tmp;
	size_t	i;
	size_t	count;
	size_t	j;

	if (!s)
		return (NULL);
	count = count_words(s, c);
	tmp = (char **)malloc((count + 1) * sizeof(char *));
	if (!tmp)
		return (NULL);
	i = 0;
	j = 0;
	while (i < count)
	{
		tmp[i] = get_next_word(s, c, &j);
		if (!tmp[i])
		{
			ft_free(tmp, i);
			return (NULL);
		}
		i++;
	}
	tmp[i] = NULL;
	return (tmp);
}

int	sorted(t_stack **head)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	tmp = *head;
	while (tmp)
	{
		tmp2 = tmp->next;
		while (tmp2)
		{
			if (tmp->content > tmp2->content)
				return (0);
			tmp2 = tmp2->next;
		}
		tmp = tmp->next;
	}
	return (1);
}
