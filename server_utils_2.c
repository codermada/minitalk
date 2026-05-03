/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_utils_2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 14:10:46 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/09 14:23:53 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

int	client_in_table(t_clients *clients, int client_pid)
{
	int	i;

	i = 0;
	while (i < 20)
	{
		if (clients[i].client_pid == client_pid)
			return (i);
		i++;
	}
	return (-1);
}
