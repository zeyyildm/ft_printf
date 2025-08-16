/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex_lower.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zeyildir <zeyildir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 15:08:42 by zeyildir          #+#    #+#             */
/*   Updated: 2025/07/13 16:23:59 by zeyildir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hex_lower(unsigned int n)
{
	char	*base;
	int		i;

	base = "0123456789abcdef";
	i = 0;
	if (n >= 16)
	{
		i += ft_hex_lower(n / 16);
		i += ft_hex_lower(n % 16);
	}
	else
		i += ft_putchar(base[n]);
	return (i);
}
