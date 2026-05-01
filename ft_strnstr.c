/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:45:28 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/30 13:11:50 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	index;
	size_t	sub_index;

	index = 0;
	if (!*little)
		return ((char *) big);
	if (ft_strlen(big) < ft_strlen(little))
		return (NULL);
	while (index < len)
	{
		sub_index = 0;
		while (index + sub_index < len
			&& big[index + sub_index] == little[sub_index])
		{
			sub_index++;
			if (!little[sub_index])
				return ((char *)(&big[index]));
		}
		index++;
	}
	return (NULL);
}
