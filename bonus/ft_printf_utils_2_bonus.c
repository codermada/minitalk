/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_2_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/22 09:44:28 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:08:52 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	ft_puthex(long long n, char x)
{
	int	len;

	len = 0;
	if (n >= 16)
		len += ft_puthex(n / 16, x);
	if (n % 16 < 10)
	{
		ft_putchar(n % 16 + 48);
		len++;
	}
	else if (x == 'X')
	{
		ft_putchar(n % 16 - 10 + 65);
		len++;
	}
	else
	{
		ft_putchar(n % 16 - 10 + 65 + 32);
		len++;
	}
	return (len);
}

static void	print_special(unsigned long long n)
{
	if (n == ULONG_MAX)
		write(1, "ffffffffffffffff", 16);
	else if ((long)n == LONG_MIN)
		write(1, "8000000000000000", 16);
	else if ((long)n == LONG_MAX)
		write(1, "7fffffffffffffff", 16);
	else
		return ;
}

int	ft_putptr(void *ptr)
{
	unsigned long long	n;
	int					len;

	n = (unsigned long long)ptr;
	if (n == 0)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	len = 2;
	if (n == ULONG_MAX || (long)n == LONG_MIN || (long)n == LONG_MAX)
	{
		print_special(n);
		return (16 + 2);
	}
	len += ft_puthex(n, 'x');
	return (len);
}
