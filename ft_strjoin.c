/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:42:33 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:42:59 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*buffer;
	int		index;
	int		buffer_index;

	index = 0;
	buffer_index = 0;
	buffer = (char *) malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!buffer)
		return (NULL);
	while (s1[index])
	{
		buffer[buffer_index] = s1[index];
		index++;
		buffer_index++;
	}
	index = 0;
	while (s2[index])
	{
		buffer[buffer_index] = s2[index];
		index++;
		buffer_index++;
	}
	buffer[buffer_index] = 0;
	return (buffer);
}
