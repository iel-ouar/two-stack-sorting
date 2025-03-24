/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 16:20:55 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/25 18:08:49 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	r_r_ab(t_stack **stack_a, t_stack **stack_b)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
}

int	ft_execute_moves(char *line, t_stack **stack_a, t_stack **stack_b)
{
	if (ft_strcmp(line, "sa\n") == 0)
		swp_a(stack_a);
	else if (ft_strcmp(line, "sb\n") == 0)
		swp_b(stack_b);
	else if (ft_strcmp(line, "ss\n") == 0)
		swp_ab(stack_a, stack_b);
	else if (ft_strcmp(line, "ra\n") == 0)
		r_a(stack_a);
	else if (ft_strcmp(line, "rb\n") == 0)
		r_b(stack_b);
	else if (ft_strcmp(line, "rr\n") == 0)
		r_ab(stack_a, stack_b);
	else if (ft_strcmp(line, "rra\n") == 0)
		r_r_a(stack_a);
	else if (ft_strcmp(line, "rrb\n") == 0)
		r_r_b(stack_b);
	else if (ft_strcmp(line, "rrr\n") == 0)
		r_r_ab(stack_a, stack_a);
	else if (ft_strcmp(line, "pa\n") == 0)
		push_to_a(stack_a, stack_b);
	else if (ft_strcmp(line, "pb\n") == 0)
		push_to_b(stack_a, stack_b);
	else
		return (1);
	return (0);
}

void	ft_read(t_stack **stack_a, t_stack **stack_b)
{
	char	*line;

	line = NULL;
	while (1)
	{
		line = get_next_line(0);
		if (!line || !ft_strlen(line))
		{
			free(line);
			break ;
		}
		if (ft_execute_moves(line, stack_a, stack_b) == 1)
		{
			free_stack(stack_a);
			free_stack(stack_b);
			free(line);
			error_case("Error\n");
		}
		free(line);
	}
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	char	**s;

	if (ac < 2)
		return (0);
	s = filter_av(ac, av);
	check_input(s);
	stack_a = initial_list(s);
	stack_b = NULL;
	ft_read(&stack_a, &stack_b);
	if (sorted(&stack_a) && !stack_b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
