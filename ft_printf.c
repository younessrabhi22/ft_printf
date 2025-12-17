/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrabhi <yrabhi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 18:29:01 by yrabhi            #+#    #+#             */
/*   Updated: 2025/11/14 14:31:48 by yrabhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

static void	print(const char *format, va_list args, int *count, int *i)
{
	if (format[*(i) + 1] == '%')
		ft_putchar('%', count);
	if (format[*(i) + 1] == 'c')
		ft_putchar(va_arg(args, int), count);
	else if (format[*(i) + 1] == 'd' || format[*(i) + 1] == 'i')
		ft_putnbr(va_arg(args, int), count);
	else if (format[*(i) + 1] == 'p')
		ft_putaddress(va_arg(args, unsigned long), count);
	else if (format[*(i) + 1] == 's')
		ft_putstr(va_arg(args, char *), count);
	else if (format[*(i) + 1] == 'x')
		ft_puthex(va_arg(args, unsigned int), 0, count);
	else if (format[*(i) + 1] == 'X')
		ft_puthex(va_arg(args, unsigned int), 1, count);
	else if (format[*(i) + 1] == 'u')
		ft_putunbr(va_arg(args, unsigned int), count);
	*(i) += 2;
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	args;
	int		i;

	count = 0;
	i = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1] != '\0')
			print(format, args, &count, &i);
		else
		{
			if (format[i] == '\0')
				return (count);
			ft_putchar(format[i], &count);
			i++;
		}
	}
	va_end(args);
	return (count);
}
