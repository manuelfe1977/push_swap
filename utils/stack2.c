/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/25 20:13:37 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/18 20:14:56 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_lstdelone(t_node *lst)
{
	if (lst)
	{
		free(lst);
	}
}

void	ft_lstclear(t_node **lst)
{
	t_node	*temp;

	while (*lst)
	{
		temp = *lst;
		*lst = temp -> next;
		ft_lstdelone(temp);
	}
	free(*lst);
}

int	ft_fill_args_string(char **argv, t_node **stack)
{
	char	**args;
	int		tmp;
	int		i;
	t_node	*l_node;

	args = ft_split(argv[1], ' ');
	if (args)
	{
		i = 0;
		while (args[i])
		{
			tmp = ft_atoi(args[i]);
			l_node = ft_lstnew(tmp);
			ft_lstadd_back(stack, l_node);
			i++;
		}
		ft_free_args(args);
		return (i++);
	}
	else
		return (0);
}

int	ft_fill_stack(int argc, char **argv, t_node **stack)
{
	char	**args;
	int		i;
	int		tmp;
	t_node	*l_node;

	if (argc == 2)
	{
		return (ft_fill_args_string(argv, stack));
	}
	else
	{
		i = 1;
		args = argv;
		while (args[i])
		{
			tmp = ft_atoi(args[i]);
			l_node = ft_lstnew(tmp);
			ft_lstadd_back(stack, l_node);
			i++;
		}
	}
	return (i - 1);
}
