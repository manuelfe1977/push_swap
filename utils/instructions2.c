/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 20:25:10 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/10 21:24:31 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	rx(t_node **stack, int a_b)
{
	int	res;

	res = ft_rotate(stack);
	if (res == -1)
		return (res);
	if (a_b)
		write(1, "ra\n", 3);
	else
		write(1, "rb\n", 3);
	return (res);
}

int	rr(t_node **stack_a, t_node **stack_b)
{
	if (ft_lstsize(stack_a) < 2 && ft_lstsize(stack_b) < 2)
		return (-1);
	ft_rotate(stack_a);
	ft_rotate(stack_b);
	write(1, "rr\n", 3);
	return (0);
}

int	rrx(t_node **stack, int a_b)
{
	int	res;

	res = ft_reverse_rotate(stack);
	if (res == -1)
		return (res);
	if (a_b)
		write(1, "rra\n", 4);
	else
		write(1, "rrb\n", 4);
	return (res);
}

int	rrr(t_node **stack_a, t_node **stack_b)
{
	if (ft_lstsize(stack_a) < 2 && ft_lstsize(stack_b) < 2)
		return (-1);
	ft_reverse_rotate(stack_a);
	ft_reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
	return (0);
}
