/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 13:34:16 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 17:23:23 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_case(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write (2, &str[i], 1);
		i++;
	}
	exit(1);
}

int	check_doubles(char **arry_av)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	count = 0;
	while (arry_av[count])
		count++;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (ft_atoi(arry_av[i]) == ft_atoi(arry_av[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	check_nbrs(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
	{
		i++;
		if (!ft_isdigit(s[i]))
			return (1);
	}
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (1);
		i++;
	}
	return (0);
}

int	ft_atoi_check(char *str)
{
	long	i;
	int		sing;
	long	n;

	n = 0;
	sing = 1;
	i = 0;
	while (str[i] && ((str[i] >= 9 && str[i] <= 13) || str[i] == 32))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sing = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		n = n * 10 + str[i] - '0';
		if ((sing == -1 && (-n) < (-2147483648))
			|| (sing == 1 && n > 2147483647))
			return (1);
		i++;
	}
	return (0);
}

void	check_input(char **s)
{
	int		i;
	char	**tmp_arry_av;

	i = 0;
	tmp_arry_av = s;
	while (tmp_arry_av[i])
	{
		if (check_nbrs(tmp_arry_av[i]))
		{
			ft_free_av(tmp_arry_av);
			error_case("Error\n");
		}
		if (ft_atoi_check(tmp_arry_av[i]))
		{
			ft_free_av(tmp_arry_av);
			error_case("Error\n");
		}
		i++;
	}
	if (check_doubles(tmp_arry_av))
	{
		ft_free_av(tmp_arry_av);
		error_case("Error\n");
	}
}
