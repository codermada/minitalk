/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_utils_2_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 14:10:46 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:11:53 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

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
