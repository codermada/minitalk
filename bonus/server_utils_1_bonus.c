/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_utils_1_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 14:10:46 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:11:50 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

int	check_null_byte(t_clients *client)
{
	int		i;
	int		count_0;
	t_str	*bytes;

	i = 8;
	count_0 = 0;
	bytes = client->message->last;
	if (bytes->bit_count != 7)
		return (0);
	while (bytes->prev && i--)
	{
		if (bytes->c == '0')
			count_0++;
		bytes = bytes->prev;
	}
	if (count_0 == 8)
		return (1);
	return (0);
}

void	print_message(t_str *bytes)
{
	int		i;
	char	c;
	char	byte[9];

	i = 0;
	while (bytes)
	{
		byte[i % 8] = bytes->c;
		byte[8] = '\0';
		if (i % 8 == 7)
		{
			c = bits_to_char(byte);
			write(1, &c, 1);
		}
		bytes = bytes->next;
		i++;
	}
	ft_bzero((void *)byte, 9);
}

void	print_all(t_clients *client, int client_pid)
{
	if (client->message)
	{
		if (check_null_byte(client))
		{
			print_message(client->message);
			kill(client_pid, SIGUSR2);
			free_all(client);
		}
	}
}
