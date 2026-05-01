/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:44:15 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:44:19 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t dstsize)
{
	size_t	index;

	index = 0;
	if (!dstsize)
		return (ft_strlen(src));
	while (index < dstsize - 1 && src[index])
	{
		dest[index] = src[index];
		index++;
	}
	dest[index] = 0;
	return (ft_strlen(src));
}
