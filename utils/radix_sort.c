/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 21:26:24 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/11 19:32:47 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_sort_radix(t_node **stack_a, t_node **stack_b)
{
	int	max_bits;
	int	i;
	int	j;
	int	size;

	max_bits = 0;
	size = ft_lstsize(stack_a);
	while (((size -1) >> max_bits) != 0)
		max_bits++;
	i = 0;
	while (i <= max_bits)
	{
		j = 0;
		while (j < size && ft_is_sorted(stack_a) < 0)
		{
			if (((ft_top(stack_a) >> i) & 1) == 1)
				rx(stack_a, 1);
			else
				pb(stack_a, stack_b);
			j++;
		}
		while (ft_lstsize(stack_b) != 0)
			pa(stack_a, stack_b);
		i++;
	}
}

void	ft_sort_long(t_node **stack_a, t_node **stack_b)
{
	int	*number;

	number = ft_fill_array(stack_a);
	number = ft_order(number, ft_lstsize(stack_a));
	ft_index_stack(stack_a, number);
	ft_sort_radix(stack_a, stack_b);
}
