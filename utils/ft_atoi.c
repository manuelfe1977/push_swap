/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 20:37:20 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/17 19:56:10 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	while (n > 0)
	{
		if (*s1 == '\0' && *s2 == '\0')
			return (0);
		if (*s1 != *s2)
			return ((unsigned char)*s1 -(unsigned char) *s2);
		if (*s1 == *s2)
		{
			n--;
			s1++;
			s2++;
		}
	}
	return (0);
}

static	int	ft_sign(int c)
{
	if (c == '-')
		return (1);
	else if (c == '+')
		return (0);
	return (-1);
}

long	ft_atoi(const char *nptr)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 0;
	res = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (ft_strncmp(nptr, "-2147483648", 11) == 0)
		return (-2147483648);
	sign = ft_sign(nptr[i]);
	if (sign >= 0)
		i++;
	while ((nptr[i] >= 48 && nptr[i] <= 57) && (nptr[i] != '\0'))
	{
		res = res * 10 + (nptr[i] - '0');
		i++;
	}
	if (sign == 1)
		res = res * -1;
	return (res);
}
