/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 20:49:13 by manuelfe          #+#    #+#             */
/*   Updated: 2025/02/25 20:29:59 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_strlen(const char *s)
{
	int	len;

	len = 0;
	while (s[len] != '\0')
		len++;
	return (len);
}

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (size > 0 && src[i] != '\0')
		{
			dst[i] = src[i];
			i++;
			size--;
		}
		if (src[i] == '\0' && size > 0)
			dst[i] = '\0';
		else
			dst[i - 1] = '\0';
	}
	while (src[i] != '\0')
		i++;
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;

	if (*s == '\0' || start >= (size_t)ft_strlen(s))
	{
		len = 0;
		substr = (char *) malloc(sizeof(char) * 1);
		if (substr == NULL)
			return (NULL);
		*substr = '\0';
		return (substr);
	}
	else
	{
		if ((size_t)ft_strlen(s + start) < len)
			len = ft_strlen(s + start);
	}
	substr = (char *) malloc(sizeof(char) * len + 1);
	if (substr == NULL)
		return (NULL);
	ft_strlcpy(substr, s + start, len + 1);
	return (substr);
}
