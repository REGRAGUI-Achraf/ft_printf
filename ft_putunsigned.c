/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aregragu <aregragu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 14:42:53 by aregragu          #+#    #+#             */
/*   Updated: 2024/11/22 11:31:30 by aregragu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_nb(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb / 10)
		count += print_nb(nb / 10);
	ft_putchar(nb % 10 + '0');
	count++;
	return (count);
}

int	ft_putunsigned(const unsigned int n)
{
	unsigned int	nb;
	int				count;

	nb = n;
	count = 0;
	count += print_nb(nb);
	return (count);
}
