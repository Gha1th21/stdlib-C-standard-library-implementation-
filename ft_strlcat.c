/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:43:36 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/28 00:43:36 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static void	append_str(char *dst, const char *src, size_t size)
{
	size_t	index;

	index = 0;
	while (src[index] && index < size - 1)
	{
		dst[index] = src[index];
		index++;
	}
	dst[index] = 0;
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	index;
	size_t	initial_dst_len;

	index = 0;
	initial_dst_len = ft_strlen(dst);
	while (index < size)
	{
		if (!dst[index])
		{
			append_str(&dst[index], src, size - index);
			return (ft_strlen(src) + initial_dst_len);
		}
		index++;
	}
	return (ft_strlen(src) + size);
}
