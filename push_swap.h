/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 15:03:35 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/02/17 17:22:46 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
}	t_stack;

typedef struct s_algo
{
	int	size;
	int	offset;
	int	div;
	int	start;
	int	end;
	int	count;
	int	*arry;
}	t_algo;

typedef struct s_back
{
	int		map;
	int		count;
	int		larg;
	int		*arry;
	t_stack	*max_nbr;
}	t_back;

t_stack	*initial_list(char **s);
char	**filter_av(int ac, char **av);
char	**add_word(char **new_av, char **word);
int		ft_count_element(int ac, char **av);
void	check_input(char **s);
void	error_case(char *str);
void	ft_free_av(char **arry_av);
int		count_nodes(t_stack **head);
void	free_stack(t_stack **head);
int		sorted(t_stack **head);
t_stack	*last_node(t_stack **head);
void	rotate(t_stack **head);
void	rotate_a(t_stack **head);
void	rotate_b(t_stack **head);
void	rotate_ab(t_stack **stack_a, t_stack **stack_b);
void	reverse_rotate(t_stack **head);
void	reverse_rotate_a(t_stack **head);
void	reverse_rotate_b(t_stack **head);
void	reverse_rotate_ab(t_stack **stack_a, t_stack **stack_b);
void	swap(t_stack **head);
void	swap_a(t_stack **head);
void	swap_b(t_stack **head);
void	swap_ab(t_stack **stack_a, t_stack **stack_b);
void	push(t_stack **stack_from, t_stack **stack_to);
void	push_a(t_stack **stack_a, t_stack **stack_b);
void	push_b(t_stack **stack_a, t_stack **stack_b);
void	ft_sort_stack(t_stack **stack_a, t_stack **stack_b);
void	sort_pro(t_stack **stack_a, t_stack **stack_b, int size);
void	sort_five(t_stack **stack_a, t_stack **stack_b, int size);
void	sort_three(t_stack **head);
int		*ft_tab_sorted(t_stack **head, int size);
void	quick_sort(int *tab, int start, int last);
char	**ft_split(char *s, char c);
int		ft_strcmp(char *str1, char *str2);
int		ft_atoi(char *str);
int		ft_isdigit(int c);
int		div_nmbr(int size);
void	ft_move_to_stack_b(t_stack **stack_a, t_stack **stack_b,
			t_algo var_algo);
void	ft_back_to_stack_a(t_stack **stack_a, t_stack **stack_b,
			t_back *var_back);
t_stack	*ft_search_larg(t_stack **stack_a, t_stack **stack_b,
			t_back *var_back);
int		map_of_nbr(t_stack **stack_a, t_stack *tmp_nbr);
int		ft_just_space(char *str);
char	*ft_substr_p(char *s, unsigned int start, size_t len);
char	*ft_strdup_p(char *s);
size_t	ft_strlen_p(char *str);
