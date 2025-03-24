/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   filter_argument.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 15:59:26 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 17:20:04 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free_av(char **arry_av)
{
	int	i;

	i = 0;
	while (arry_av[i])
	{
		free(arry_av[i]);
		i++;
	}
	free(arry_av);
}

int	help_ft_count_element(char *av, int count)
{
	int	j;
	int	flag;

	j = 0;
	flag = 1;
	while (av[j])
	{
		if (av[j] && av[j] == ' ')
		{
			flag = 0;
			j++;
		}
		while (av[j] && av[j] != ' ')
		{
			j++;
			flag = 1;
		}
		if (flag == 1)
		{
			count++;
			flag = 0;
		}
	}
	return (count);
}

int	ft_count_element(int ac, char **av)
{
	int	count;
	int	i;

	count = 0;
	i = 1;
	while (av[i] && ac > 1)
	{
		if (ft_strcmp(av[i], "") == 0 || ft_strcmp(av[i], " ") == 0)
			error_case("Error\n");
		else if (!ft_just_space(av[i]))
			error_case("Error\n");
		count = help_ft_count_element(av[i], count);
		i++;
	}
	return (count);
}

char	**add_word(char **new_av, char **word)
{
	int	i;
	int	j;

	i = 0;
	while (new_av[i])
		i++;
	j = 0;
	while (word[j])
	{
		new_av[i] = word[j];
		i++;
		j++;
	}
	new_av[i] = NULL;
	return (new_av);
}

char	**filter_av(int ac, char **av)
{
	char	**new_av;
	char	**word;
	int		i;
	int		count;

	i = 1;
	count = ft_count_element(ac, av);
	new_av = (char **)malloc((count + 1) * sizeof(char *));
	if (!new_av)
		return (NULL);
	new_av[0] = NULL;
	word = NULL;
	while (ac > i)
	{
		word = ft_split(av[i], ' ');
		if (!word)
			ft_free_av(new_av);
		else if (word)
			new_av = add_word(new_av, word);
		free(word);
		i++;
	}
	return (new_av);
}
