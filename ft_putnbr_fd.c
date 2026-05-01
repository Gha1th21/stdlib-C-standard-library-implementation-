/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 12:38:48 by gabd-al-          #+#    #+#             */
/*   Updated: 2025/08/19 12:38:53 by gabd-al-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static void	print_integer(int fd, long integer, long placement)
{
	char	digit;

	while (placement)
	{
		digit = integer / placement + '0';
		write (fd, &digit, 1);
		integer %= placement;
		placement /= 10;
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	long	integer;
	long	placement;

	integer = n;
	placement = 1;
	if (integer == 0)
		write (fd, "0", 1);
	else
	{
		if (integer < 0)
		{
			write (fd, "-", 1);
			integer *= -1;
		}
		while (integer / placement)
			placement *= 10;
		print_integer(fd, integer, placement / 10);
	}
}
/*
int main ()
{
	int str = 2147483647;
	ft_putnbr_fd(str, 1);
	printf("\n");
	////////
	str = -2147483648;
	ft_putnbr_fd(str, 1);
	printf("\n");
	////////
	str = -1;
	ft_putnbr_fd(str, 1);
	printf("\n");
	////////
}*/
