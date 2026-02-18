/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 20:55:52 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/10 21:32:05 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_min(t_node **stack)
{
	int		min;
	t_node	*p;

	p = *stack;
	min = p->content;
	while (p)
	{
		if (p->content < min)
			min = p->content;
		p = p->next;
	}
	return (min);
}

void	ft_three_moves(t_node **stack)
{
	rx(stack, 1);
	sx(stack, 1);
	rrx(stack, 1);
}

void	ft_short_sort(t_node **stack_a)
{
	t_node	*p;
	int		min;

	min = ft_min(stack_a);
	p = *stack_a;
	if (p->content == min && p->next->content > p->next->next->content)
		ft_three_moves(stack_a);
	else if (p->next->content == min)
	{
		if (p->content < p->next->next->content)
			sx(stack_a, 1);
		else
			rx(stack_a, 1);
	}
	else if (p->next->next->content == min)
	{
		if (p->content < p->next->content)
			rrx(stack_a, 1);
		else if (p->content > p->next->content)
		{
			sx(stack_a, 1);
			rrx(stack_a, 1);
		}
	}
}

void	ft_sort_four(t_node **stack_a, t_node **stack_b)
{
	t_node	*p;
	int		min;

	p = *stack_a;
	min = ft_min(stack_a);
	if (p->next->content == min)
		rx(stack_a, 1);
	else if (p->next->next->content == min)
	{
		rx(stack_a, 1);
		rx(stack_a, 1);
	}
	else if (p->next->next->next->content == min)
		rrx(stack_a, 1);
	if (ft_is_sorted(stack_a) > 0)
		return ;
	pb(stack_a, stack_b);
	ft_short_sort(stack_a);
	pa(stack_a, stack_b);
}

void	ft_sort_five(t_node **stack_a, t_node **stack_b)
{
	t_node	*p;
	int		min;

	p = *stack_a;
	min = ft_min(stack_a);
	if (p->next->content == min)
		rx(stack_a, 1);
	else if (p->next->next->content == min)
	{
		rx(stack_a, 1);
		rx(stack_a, 1);
	}
	else if (p->next->next->next->content == min)
	{
		rrx(stack_a, 1);
		rrx(stack_a, 1);
	}
	else if (p->next->next->next->next->content == min)
		rrx(stack_a, 1);
	if (ft_is_sorted(stack_a) > 0)
		return ;
	pb(stack_a, stack_b);
	ft_sort_four(stack_a, stack_b);
	pa(stack_a, stack_b);
}
