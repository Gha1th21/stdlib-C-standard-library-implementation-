/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:41:27 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:41:37 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*ptr;
	int		buffer_size;

	buffer_size = ft_strlen(s) + 1;
	ptr = malloc(buffer_size);
	if (!ptr)
		return (NULL);
	ft_strlcpy(ptr, s, buffer_size);
	return (ptr);
}
