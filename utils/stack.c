/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 21:30:48 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/10 21:49:22 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*ft_lstlast(t_node *lst)
{
	t_node	*p;

	if (lst)
	{
		p = lst;
		while (p -> next)
			p = p -> next;
	}
	else
	{
		p = lst;
	}
	return (p);
}

t_node	*ft_lstnew(int number)
{
	t_node	*new_node;

	new_node = (t_node *)malloc(sizeof (t_node));
	if (new_node != NULL)
	{
		new_node -> content = number;
		new_node -> next = NULL;
		return (new_node);
	}
	else
		return (NULL);
}

void	ft_lstadd_back(t_node **lst, t_node *new)
{
	t_node	*p;

	p = ft_lstlast(*lst);
	if (!p)
		*lst = new;
	else
		p -> next = new;
}

int	ft_lstsize(t_node **stack)
{
	t_node	*p;
	int		i;

	i = 0;
	p = *stack;
	while (p)
	{
		i++;
		p = p->next;
	}
	return (i);
}
/*
void	ft_print_list(t_node **stack)
{
	t_node	*p;

	p = *stack;
	while (p)
	{
		printf("contenido %d\n", p->content);
		printf("index %d\n", p->index);
		p = p->next;
	}
}
*/
