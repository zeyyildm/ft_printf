/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zeyildir <zeyildir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 15:08:50 by zeyildir          #+#    #+#             */
/*   Updated: 2025/07/26 17:19:17 by zeyildir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	find_spes(va_list args, char c)
{
	int	count;

	count = 0;
	if (c == 'c')
		count = ft_putchar((char)va_arg(args, int));
	if (c == 's')
		count = ft_putstr(va_arg(args, char *));
	if (c == 'p')
		count = ft_adress((unsigned long)va_arg(args, void *), 1);
	if (c == 'd' || c == 'i')
		count = ft_putnbr(va_arg(args, int));
	if (c == 'u')
		count = ft_unputnbr(va_arg(args, unsigned int));
	if (c == 'x')
		count = ft_hex_lower(va_arg(args, unsigned int));
	if (c == 'X')
		count = ft_hex_upper(va_arg(args, unsigned int));
	if (c == '%')
		count = ft_putchar('%');
	return (count);
}

int	ft_printf(const char *s, ...)
{
	int		i;
	int		x;
	va_list	args;

	i = 0;
	x = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] == '%')
		{
			if (s[i + 1] != '\0')
				x += find_spes(args, s[i + 1]);
			i++;
		}
		else
			x += ft_putchar(s[i]);
		i++;
	}	
	va_end(args);
	return (x);
}
