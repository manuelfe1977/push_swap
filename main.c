/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 18:39:15 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/18 20:41:35 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort(int size_stack, t_node **stack_a, t_node **stack_b)
{
	if (ft_is_sorted(stack_a) < 0 && size_stack >= 2)
	{
		if (size_stack == 2)
			sx(stack_a, 1);
		if (size_stack == 3)
			ft_short_sort(stack_a);
		if (size_stack == 4)
			ft_sort_four(stack_a, stack_b);
		if (size_stack == 5)
			ft_sort_five(stack_a, stack_b);
		else
			ft_sort_long(stack_a, stack_b);
	}
}

int	main(int argc, char **argv)
{
	t_node	**stack_a;
	t_node	**stack_b;
	int		size_stack;

	if (argc < 2)
		return (-1);
	ft_check_args(argc, argv);
	stack_a = (t_node **) malloc(sizeof(t_node));
	stack_b = (t_node **) malloc(sizeof(t_node));
	*stack_a = NULL;
	*stack_b = NULL;
	size_stack = ft_fill_stack(argc, argv, stack_a);
	ft_sort(size_stack, stack_a, stack_b);
	ft_free_stack(stack_a, stack_b);
	return (0);
}
