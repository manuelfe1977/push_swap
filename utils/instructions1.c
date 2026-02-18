/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions1.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 19:08:25 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/10 21:24:06 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	sx(t_node **stack, int a_b)
{
	int	res;

	res = ft_swap(stack);
	if (res == -1)
		return (res);
	if (a_b)
		write(1, "sa\n", 3);
	else
		write(1, "sb\n", 3);
	return (res);
}

int	ss(t_node **stack_a, t_node **stack_b)
{
	if (ft_lstsize(stack_a) < 2 && ft_lstsize(stack_b) < 2)
		return (-1);
	ft_swap(stack_a);
	ft_swap(stack_b);
	write(1, "ss\n", 3);
	return (0);
}

int	pa(t_node **stack_a, t_node **stack_b)
{
	t_node	*p;
	t_node	*t;

	if (!stack_b || ft_lstsize(stack_b) < 1)
		return (-1);
	p = *stack_b;
	*stack_b = p->next;
	t = *stack_a;
	*stack_a = p;
	p->next = t;
	write(1, "pa\n", 3);
	return (0);
}

int	pb(t_node **stack_a, t_node **stack_b)
{
	t_node	*p;
	t_node	*t;

	if (!stack_a || ft_lstsize(stack_a) < 1)
		return (-1);
	p = *stack_a;
	*stack_a = p->next;
	t = *stack_b;
	*stack_b = p;
	p->next = t;
	write(1, "pb\n", 3);
	return (0);
}
