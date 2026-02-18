/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 19:57:38 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/18 19:36:40 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_error(void)
{
	write(2, "Error\n", 6);
	exit(0);
}

void	ft_free_args(char **s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	while (i >= 0)
	{
		free(s[i]);
		i--;
	}
	free(s);
}

void	ft_free_stack(t_node **s_a, t_node **s_b)
{
	ft_lstclear(s_a);
	ft_lstclear(s_b);
	free(s_a);
	free(s_b);
}

int	ft_is_sorted(t_node **stack)
{
	t_node	*p;

	if (*stack)
	{
		p = *stack;
		while (p)
		{
			if (p->next)
			{
				if (p->content < p->next->content)
					p = p->next;
				else
					break ;
			}
			else
				break ;
		}
		if (!p->next)
			return (0);
		else
			return (-1);
	}
	else
		return (-1);
}
