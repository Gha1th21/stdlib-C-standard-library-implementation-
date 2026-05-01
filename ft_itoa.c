/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:35:55 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:35:58 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	get_str_size(int n)
{
	long	placement;
	int		size;

	placement = 1;
	size = 0;
	if (n <= 0)
		size++;
	while (n / placement)
	{
		placement *= 10;
		size++;
	}
	return (size);
}

static char	*init_buffer(int n)
{
	char	*buffer;
	int		str_size;

	str_size = get_str_size(n);
	buffer = (char *) malloc(str_size + 1);
	if (!buffer)
		return (NULL);
	buffer[str_size] = 0;
	return (buffer);
}

static void	fill_buffer(int n, char *buffer)
{
	long	integer;
	int		reversing_index;

	reversing_index = get_str_size(n) - 1;
	integer = n;
	if (integer == 0)
	{
		buffer[reversing_index] = '0';
		return ;
	}
	if (integer < 0)
	{
		integer *= -1;
		buffer[0] = '-';
	}
	while (integer)
	{
		buffer[reversing_index--] = integer % 10 + '0';
		integer /= 10;
	}
}

char	*ft_itoa(int n)
{
	char	*str;

	str = init_buffer(n);
	if (!str)
		return (NULL);
	fill_buffer(n, str);
	return (str);
}
