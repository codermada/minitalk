/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 12:43:18 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:11:47 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

static void	receiving(int sig, pid_t client_pid, t_str **message)
{
	if (sig == SIGUSR1)
	{
		append_char(message, '0');
		kill(client_pid, SIGUSR1);
	}
	else if (sig == SIGUSR2)
	{
		append_char(message, '1');
		kill(client_pid, SIGUSR1);
	}
}

static void	handler(int sig, siginfo_t *info, void *ucontext)
{
	static int			i = 0;
	static t_clients	clients[20] = {0};
	pid_t				client_pid;
	int					j;

	(void)ucontext;
	client_pid = info->si_pid;
	j = client_in_table(clients, client_pid);
	if (j == -1)
	{
		clients[i].client_pid = client_pid;
		clients[i].message = NULL;
		i = (i + 1) % 20;
	}
	usleep(100);
	j = client_in_table(clients, client_pid);
	receiving(sig, client_pid, &(clients[j].message));
	print_all(&clients[j], client_pid);
}

int	main(void)
{
	struct sigaction	sa;

	ft_printf("Server PID: %d\n", getpid());
	sa.sa_sigaction = handler;
	sa.sa_flags = SA_SIGINFO | SA_RESTART;
	sigemptyset(&sa.sa_mask);
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	while (1)
		pause();
	return (0);
}
