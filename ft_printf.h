/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aregragu <aregragu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 14:43:01 by aregragu          #+#    #+#             */
/*   Updated: 2024/11/22 11:28:22 by aregragu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);

int	ft_putadress(void *adress);
int	ft_putchar(const char c);
int	ft_puthexa_lower(const unsigned int n);
int	ft_puthexa_upper(const unsigned int n);
int	ft_putnbr(const int n);
int	ft_putstr(const char *str);
int	ft_putunsigned(const unsigned int n);
#endif