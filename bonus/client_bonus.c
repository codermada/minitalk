/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 12:42:38 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:11:22 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

volatile int	g_received = 0;

static void	handler(int sig)
{
	if (sig == SIGUSR2)
		write(1, "received", 8);
	else if (sig == SIGUSR1)
		g_received = 1;
}

static void	send_bit(int pid, char c)
{
	if (c == '0')
		kill(pid, SIGUSR1);
	else if (c == '1')
		kill(pid, SIGUSR2);
	g_received = 0;
	while (!g_received)
		usleep(100);
}

static void	send_byte(int pid, unsigned int c)
{
	int				i;
	char			*byte;

	i = 0;
	byte = char_to_bits(c);
	while (i < 8)
	{
		send_bit(pid, byte[i]);
		usleep(400);
		i++;
	}
	free(byte);
}

int	main(int ac, char **av)
{
	int	server_pid;
	int	i;

	if (ac != 3)
	{
		write(1, "Usage: ./client server_PID \"message\"", 36);
		exit(EXIT_FAILURE);
	}
	server_pid = ft_atoi(av[1]);
	if (server_pid <= 0)
		exit(EXIT_FAILURE);
	i = 0;
	signal(SIGUSR1, handler);
	signal(SIGUSR2, handler);
	while (av[2][i])
	{
		send_byte(server_pid, av[2][i]);
		i++;
	}
	send_byte(server_pid, 0);
	return (0);
}
