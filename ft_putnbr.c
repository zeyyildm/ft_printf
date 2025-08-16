/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zeyildir <zeyildir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 15:08:57 by zeyildir          #+#    #+#             */
/*   Updated: 2025/07/13 15:14:05 by zeyildir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	if (n == -2147483648)
		return (ft_putstr("-2147483648"));
	if (n < 0)
		return (ft_putchar('-') + ft_putnbr(-n));
	if (n <= 9)
		return (ft_putchar(n + '0'));
	if (n > 9)
		return (ft_putnbr(n / 10) + ft_putnbr((n % 10)));
	else
		return (0);
}
