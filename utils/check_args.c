/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 18:35:51 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/18 20:49:36 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_repeat(long num, char **args, int pos)
{
	int	i;

	i = pos + 1;
	while (args[i])
	{
		if (num == ft_atoi(args[i]))
			return (0);
		i++;
	}
	return (1);
}

int	ft_isnumber(char *s)
{
	int	i;

	if (*s)
	{
		i = 0;
		if (s[i] == '-' || s[i] == '+')
			i++;
		while (s[i])
		{
			if (!ft_isdigit(s[i]))
				return (0);
			i++;
		}
		return (1);
	}
	else
		return (0);
}

int	ft_check(char *check, char **args, int pos)
{
	long	tmp;

	if (ft_isnumber(check) == 0)
		return (1);
	tmp = ft_atoi(check);
	if (ft_repeat(tmp, args, pos) == 0)
		return (1);
	if (tmp < MIN_INT || tmp > MAX_INT)
		return (1);
	return (0);
}

void	ft_check_args(int argc, char **argv)
{
	char	**args;
	int		i;

	i = 1;
	if (argc == 2)
	{
		args = ft_split(argv[i], ' ');
		i = 0;
	}
	else
		args = argv;
	while (args && args[i])
	{
		if (ft_check (args[i], args, i) == 1)
		{
			if (argc == 2)
				ft_free_args(args);
			ft_error();
		}
		i++;
	}
	if (argc == 2)
		ft_free_args(args);
}
