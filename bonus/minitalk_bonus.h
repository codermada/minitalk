/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk_bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 09:30:49 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:11:11 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_BONUS_H
# define MINITALK_BONUS_H

# include <stdlib.h>
# include <signal.h>
# include <unistd.h>
# include <sys/types.h>
# include "ft_printf_bonus.h"

# include <stdio.h>

typedef struct s_str
{
	char			c;
	int				bit_count;
	struct s_str	*prev;
	struct s_str	*next;
	struct s_str	*last;
}	t_str;

typedef struct s_clients
{
	int					client_pid;
	t_str				*message;
}	t_clients;

int			ft_atoi(const char *nptr);
void		ft_bzero(void *s, size_t n);

int			binary_size(int n);
char		*int_to_binary(int n);
char		*char_to_bits(unsigned int c);
char		bits_to_char(char *bin);

void		append_char(t_str **message, char c);
void		print_bytes(t_str *message);
void		free_str(t_str **str);
void		free_all(t_clients *clients);

int			check_null_byte(t_clients *client);
void		print_message(t_str *bytes);
void		print_all(t_clients *client, int client_pid);

int			client_in_table(t_clients *clients, int client_pid);

#endif
