/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/23 13:56:53 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/04 19:37:28 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_swap(t_node **stck)
{
	t_node	*p;
	t_node	*t;

	if (!stck)
		return (-1);
	if (ft_lstsize(stck) < 2)
		return (-1);
	p = *stck;
	t = p->next;
	p->next = t->next;
	t->next = p;
	*stck = t;
	return (0);
}

int	ft_push(t_node **stack_source, t_node **stack_dest)
{
	t_node	*p;
	t_node	*t;

	if (!stack_source)
		return (-1);
	if (ft_lstsize(stack_source) < 1)
		return (-1);
	p = *stack_source;
	*stack_source = p->next;
	t = *stack_dest;
	*stack_dest = p;
	p->next = t;
	return (0);
}

int	ft_rotate(t_node **stack)
{
	t_node	*p;
	t_node	*l;

	if (*stack != NULL)
	{
		p = *stack;
		if (p->next == NULL || p == NULL)
			return (-1);
		l = ft_lstlast(*stack);
		l->next = p;
		*stack = p->next;
		p->next = NULL;
		return (0);
	}
	else
		return (-1);
}

int	ft_reverse_rotate(t_node **stack)
{
	t_node	*l;
	t_node	*f;
	t_node	*otl;

	if (!*stack)
	{
		return (-1);
	}
	f = *stack;
	if (f->next == NULL)
		return (-1);
	l = ft_lstlast(*stack);
	otl = *stack;
	while (otl->next != l)
	{
		otl = otl->next;
	}
	otl->next = NULL;
	l->next = f;
	*stack = l;
	return (0);
}
