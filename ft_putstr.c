/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aregragu <aregragu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 14:42:50 by aregragu          #+#    #+#             */
/*   Updated: 2024/11/18 14:42:51 by aregragu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_strlen(const char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	ft_putstr(const char *str)
{
	int	count;

	if (!str)
	{
		count = write(1, "(null)", 6);
	}
	else
	{
		count = write(1, str, ft_strlen(str));
	}
	return (count);
}
