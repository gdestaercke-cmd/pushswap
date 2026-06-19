/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 12:11:02 by gde-stae          #+#    #+#             */
/*   Updated: 2026/06/19 13:42:33 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
	return (1);
}

int	printf_putstr(char *s)
{
	int	counter;

	if (!s)
		return (write(1, "(null)", 6));
	counter = 0;
	while (s[counter])
	{
		ft_putchar_fd(s[counter], 1);
		counter++;
	}
	return (counter);
}

int	printf_putnbr(int nb)
{
	int	c;

	c = 0;
	if (nb == -2147483648)
		return (printf_putstr("-2147483648"));
	if (nb < 0)
	{
		c += ft_putchar_fd('-', 1);
		nb = -nb;
	}
	if (nb >= 10)
		c += printf_putnbr(nb / 10);
	c += ft_putchar_fd((nb % 10) + '0', 1);
	return (c);
}

static int	ft_check_format(const char c, va_list arg)
{
	unsigned int	len;

	len = 0;
	if (c == 'c')
		len = ft_putchar_fd(va_arg(arg, int), 1);
	else if (c == 's')
		len = printf_putstr(va_arg(arg, char *));
	else if ((c == 'd') || (c == 'i'))
		len = printf_putnbr(va_arg(arg, int));
	else if (c == '%')
		len = ft_putchar_fd('%', 1);
	return (len);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;
	int		len;

	if (!format)
		return (-1);
	va_start(arg, format);
	i = 0;
	len = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			len += ft_check_format(format[++i], arg);
		else
			len += ft_putchar_fd(format[i], 1);
		i++;
	}
	va_end(arg);
	return (len);
}
