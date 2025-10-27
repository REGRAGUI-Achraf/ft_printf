/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aregragu <aregragu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 14:42:31 by aregragu          #+#    #+#             */
/*   Updated: 2024/11/20 14:52:29 by aregragu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_conversion(char specifier, va_list *arg)
{
	if (specifier == 'c')
		return (ft_putchar((char)va_arg(*arg, int)));
	else if (specifier == 's')
		return (ft_putstr(va_arg(*arg, const char *)));
	else if (specifier == 'p')
		return (ft_putadress(va_arg(*arg, void *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(*arg, int)));
	else if (specifier == 'u')
		return (ft_putunsigned(va_arg(*arg, unsigned int)));
	else if (specifier == 'x')
		return (ft_puthexa_lower(va_arg(*arg, int)));
	else if (specifier == 'X')
		return (ft_puthexa_upper(va_arg(*arg, int)));
	else if (specifier == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	va_list	args;
	int		print_length;

	i = 0;
	print_length = 0;
	va_start(args, str);
	if (!str)
		return (-1);
	while (str[i])
	{
		if (str[i] == '%')
		{
			print_length = handle_conversion(str[i + 1], &args) + print_length;
			i++;
		}
		else
			print_length += ft_putchar(str[i]);
		i++;
	}
	va_end(args);
	return (print_length);
}
