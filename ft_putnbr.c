/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aregragu <aregragu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 14:42:47 by aregragu          #+#    #+#             */
/*   Updated: 2024/11/22 11:31:16 by aregragu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_nb(long nb)
{
	int	count;

	count = 0;
	if (nb / 10)
		count += print_nb(nb / 10);
	ft_putchar(nb % 10 + '0');
	count++;
	return (count);
}

int	ft_putnbr(const int n)
{
	long	nb;
	int		count;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
		count++;
	}
	count += print_nb(nb);
	return (count);
}
