/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 12:05:22 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:11:58 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

int	binary_size(int n)
{
	int	size;

	size = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		size++;
		n /= 2;
	}
	return (size);
}

char	*int_to_binary(int n)
{
	int		i;
	int		size;
	char	*res;

	if (n < 0)
		return (NULL);
	size = binary_size(n);
	i = size - 1;
	res = malloc((size + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	while (i >= 0)
	{
		res[i] = n % 2 + '0';
		n = n / 2;
		i--;
	}
	res[size] = '\0';
	return (res);
}

char	*char_to_bits(unsigned int c)
{
	int		i;
	char	*res;

	i = 7;
	res = malloc((8 + 1) * sizeof(char));
	if (res == NULL)
		return (NULL);
	while (i >= 0)
	{
		res[i] = c % 2 + '0';
		c = c / 2;
		i--;
	}
	res[8] = '\0';
	return (res);
}

char	bits_to_char(char *bin)
{
	int	i;
	int	two_powers;
	int	res;

	i = 0;
	res = 0;
	two_powers = 128;
	while (i < 8)
	{
		res = ((bin[i] - '0') * two_powers) + res;
		i++;
		two_powers = two_powers / 2;
	}
	return ((char)res);
}
