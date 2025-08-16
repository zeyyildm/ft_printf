/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adress.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zeyildir <zeyildir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 15:08:38 by zeyildir          #+#    #+#             */
/*   Updated: 2025/07/13 16:29:21 by zeyildir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_adress(unsigned long n, int flag)
{
	char	*base;
	int		i;

	i = 0;
	base = "0123456789abcdef";
	if (n == 0 && flag == 1)
	{
		flag = 0;
		return (ft_putstr("(nil)"));
	}
	if (flag == 1)
	{
		i += ft_putstr("0x");
		flag = 0;
	}
	if (n >= 16)
	{
		i += ft_adress(n / 16, flag);
		i += ft_adress(n % 16, flag);
	}
	else
		i += ft_putchar(base[n]);
	return (i);
}
