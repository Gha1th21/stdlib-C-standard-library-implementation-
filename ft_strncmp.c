/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:45:11 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:45:15 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	index;
	int		difference;
	int		null_char;

	index = 0;
	difference = 0;
	null_char = 0;
	while (index < n && !difference && !null_char)
	{
		difference = (unsigned char) s1[index] - (unsigned char) s2[index];
		null_char = !(s1[index] && s2[index]);
		index++;
	}
	return (difference);
}
