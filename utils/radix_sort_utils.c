/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 19:32:09 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/11 19:32:45 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	*ft_fill_array(t_node **stack)
{
	int		size;
	int		i;
	t_node	*p;
	int		*order;

	size = ft_lstsize(stack);
	order = malloc(sizeof(int) * size);
	if (order)
	{
		i = 0;
		p = *stack;
		while (p)
		{
			order[i] = p->content;
			p = p->next;
			i++;
		}
		return (order);
	}
	else
		return (NULL);
}

t_node	*ft_find(t_node **stack, int number)
{
	t_node	*p;

	if (*stack)
	{
		p = *stack;
		while (p && p->content != number)
			p = p->next;
		return (p);
	}
	else
		return (NULL);
}

void	ft_index_stack(t_node **stack, int *order)
{
	int		i;
	int		len;
	t_node	*p;

	i = 0;
	len = ft_lstsize(stack);
	p = *stack;
	while (i < len)
	{
		p = ft_find(stack, order[i]);
		if (p != NULL)
			p->index = i;
		i++;
	}
	free(order);
}

int	*ft_order(int *order, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		if (order[i] > order[i + 1])
		{
			temp = order[i];
			order[i] = order[i + 1];
			order[i + 1] = temp;
			i = 0;
		}
		else
			i++;
	}
	return (order);
}

int	ft_top(t_node **stack)
{
	t_node	*p;

	if (*stack)
	{
		p = *stack;
		return (p->index);
	}
	else
		return (-1);
}
