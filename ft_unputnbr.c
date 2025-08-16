/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unputnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zeyildir <zeyildir@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 15:09:01 by zeyildir          #+#    #+#             */
/*   Updated: 2025/07/13 15:14:38 by zeyildir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_unputnbr(unsigned int n)
{
	if (n <= 9)
		return (ft_putchar(n + '0'));
	if (n > 9)
		return (ft_unputnbr(n / 10) + ft_unputnbr((n % 10)));
	else
		return (0);
}
