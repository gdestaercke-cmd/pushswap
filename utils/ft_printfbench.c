/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfbench.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 20:31:18 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/30 20:31:20 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putchar_fd_bench(char c, int fd)
{
	write(fd, &c, 1);
	return (1);
}

int	printf_putstr_bench(char *s)
{
	int	counter;

	if (!s)
		write(1, "(null)", 6);
	counter = 0;
	while (s[counter])
	{
		ft_putchar_fd_bench(s[counter], 2);
		counter++;
	}
	return (counter);
}

int	printf_putnbr_bench(int nb)
{
	int	c;

	c = 0;
	if (nb == -2147483648)
		return (printf_putstr_bench("-2147483648"));
	if (nb < 0)
	{
		c += ft_putchar_fd_bench('-', 2);
		nb = -nb;
	}
	if (nb >= 10)
		c += printf_putnbr_bench(nb / 10);
	c += ft_putchar_fd_bench((nb % 10) + '0', 2);
	return (c);
}

static int	ft_check_format_bench(const char c, va_list *arg)
{
	unsigned int	len;

	len = 0;
	if (c == 'c')
		len = ft_putchar_fd_bench(va_arg(*arg, int), 2);
	else if (c == 's')
		len = printf_putstr_bench(va_arg(*arg, char *));
	else if (c == 'd')
		len = printf_putnbr_bench(va_arg(*arg, int));
	if (c == '%')
		len = ft_putchar_fd_bench('%', 2);
	return (len);
}

int	ft_printf_bench(const char *format, ...)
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
			len += ft_check_format_bench(format[++i], &arg);
		else
			len += ft_putchar_fd_bench(format[i], 2);
		i++;
	}
	va_end(arg);
	return (len);
}
