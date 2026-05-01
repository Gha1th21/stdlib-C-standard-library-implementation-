/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:34:00 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/28 00:29:31 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	const size_t	limit = 0xFFFFFFFFFFFFFFFF;
	unsigned char	*ptr;

	if (nmemb && size > limit / nmemb)
		return (NULL);
	ptr = (unsigned char *) malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
	return ((void *) ptr);
}
