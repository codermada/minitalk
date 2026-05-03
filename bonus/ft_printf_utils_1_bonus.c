/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_1_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/22 09:44:21 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:08:37 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *str)
{
	int	len;

	len = 0;
	if (str == NULL)
	{
		ft_putstr("(null)");
		return (6);
	}
	while (*str)
	{
		ft_putchar(*str++);
		len++;
	}
	return (len);
}

int	ft_putnbr(int n)
{
	int				len;
	unsigned int	nb;

	len = 0;
	if (n == -2147483648)
	{
		ft_putstr("-2147483648");
		return (11);
	}
	if (n < 0)
	{
		write(1, "-", 1);
		len++;
		nb = -n;
	}
	else
		nb = n;
	if (nb >= 10)
		len += ft_putnbr(nb / 10);
	ft_putchar(nb % 10 + '0');
	len++;
	return (len);
}

int	ft_putnbr_unsigned(unsigned int n)
{
	int	len;

	len = 0;
	if (n >= 10)
		len += ft_putnbr_unsigned(n / 10);
	ft_putchar(n % 10 + '0');
	len++;
	return (len);
}
