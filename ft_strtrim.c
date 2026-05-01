/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:46:51 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:46:59 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static char	is_in_set(char c, const char *set)
{
	int	index;

	index = 0;
	while (set[index])
		if (c == set[index++])
			return (1);
	return (0);
}

static int	get_trimmed_length(const char *str, const char *set)
{
	int	beginning_counter;
	int	ending_counter;

	beginning_counter = 0;
	while (str[beginning_counter])
	{
		if (!is_in_set(str[beginning_counter], set))
			break ;
		beginning_counter++;
	}
	ending_counter = ft_strlen(str) - 1;
	while (ending_counter >= beginning_counter)
	{
		if (!is_in_set(str[ending_counter], set))
			break ;
		ending_counter--;
	}
	return (ending_counter - beginning_counter + 1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*buffer;
	int		index_s1;
	int		index_buffer;
	int		trimmed_len;

	index_s1 = 0;
	index_buffer = 0;
	trimmed_len = get_trimmed_length(s1, set);
	buffer = (char *) malloc(trimmed_len + 1);
	if (!buffer)
		return (NULL);
	while (is_in_set(s1[index_s1], set))
		index_s1++;
	while (index_buffer < trimmed_len)
	{
		buffer[index_buffer] = s1[index_s1];
		index_s1++;
		index_buffer++;
	}
	buffer[index_buffer] = 0;
	return (buffer);
}
