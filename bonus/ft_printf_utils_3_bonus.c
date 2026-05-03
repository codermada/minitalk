/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_3_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/22 09:44:32 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:08:55 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

int	formating(char specifier, va_list args)
{
	int	res;

	res = 0;
	if (specifier == '%')
		res = ft_putchar('%');
	else if (specifier == 'd' || specifier == 'i')
		res = ft_putnbr(va_arg(args, int));
	else if (specifier == 'u')
		res = ft_putnbr_unsigned(va_arg(args, unsigned int));
	else if (specifier == 's')
		res = ft_putstr(va_arg(args, char *));
	else if (specifier == 'c')
		res = ft_putchar(va_arg(args, int));
	else if (specifier == 'x' || specifier == 'X')
		res = ft_puthex(va_arg(args, unsigned int), specifier);
	else if (specifier == 'p')
		res = ft_putptr(va_arg(args, void *));
	return (res);
}
