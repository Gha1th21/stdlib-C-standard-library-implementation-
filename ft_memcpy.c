/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:36:45 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/30 15:00:39 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	const unsigned char	*src_ptr;
	unsigned char		*dest_ptr;
	size_t				offset_ptr;

	offset_ptr = 0;
	if (!dest && !src && n)
		return (NULL);
	dest_ptr = (unsigned char *) dest;
	src_ptr = (const unsigned char *) src;
	while (offset_ptr < n)
	{
		*(dest_ptr + offset_ptr) = *(src_ptr + offset_ptr);
		offset_ptr++;
	}
	return (dest);
}
