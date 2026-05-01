/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:46:10 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/30 12:20:17 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	back_index;

	back_index = ft_strlen(s);
	while (back_index > -1)
	{
		if (s[back_index] == (char)c)
			return ((char *)(s + back_index));
		back_index--;
	}
	return (NULL);
}
