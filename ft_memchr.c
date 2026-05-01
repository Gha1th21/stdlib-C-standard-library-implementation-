/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:36:12 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:36:16 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr;
	size_t				ptr_offset;

	ptr_offset = 0;
	ptr = (unsigned char *) s;
	while (ptr_offset < n)
	{
		if (*(ptr + ptr_offset) == (unsigned char)c)
			return ((void *)(ptr + ptr_offset));
		ptr_offset++;
	}
	return (NULL);
}
