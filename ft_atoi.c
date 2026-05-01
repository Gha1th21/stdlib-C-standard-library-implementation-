/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:33:20 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:33:23 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	extract_integer(const char *nptr)
{
	long	integer;
	int		index;

	index = 0;
	integer = 0;
	while ('0' <= nptr[index] && nptr[index] <= '9')
	{
		integer += nptr[index] - 48;
		integer *= 10;
		index++;
	}
	return (integer / 10);
}

int	ft_atoi(const char *nptr)
{
	int	index;
	int	sign;

	index = 0;
	sign = 1;
	while ((8 < nptr[index] && nptr[index] < 14) || nptr[index] == 32)
		index++;
	if (nptr[index] == '-')
	{
		sign = -1;
		index++;
	}
	else if (nptr[index] == '+')
	{
		sign = 1;
		index++;
	}
	return (extract_integer(&nptr[index]) * sign);
}
