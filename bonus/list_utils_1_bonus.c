/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils_1_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 10:50:12 by toloandr          #+#    #+#             */
/*   Updated: 2025/05/12 07:11:44 by toloandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk_bonus.h"

static int	new_t_str(t_str **element, char c)
{
	(*element) = malloc(sizeof(t_str));
	if (!(*element))
		return (0);
	(*element)->c = c;
	(*element)->next = NULL;
	return (1);
}

void	append_char(t_str **message, char c)
{
	t_str	*last;
	t_str	*new;

	last = *message;
	if (*message == NULL)
	{
		if (!new_t_str(message, c))
			return ;
		(*message)->bit_count = 0;
		(*message)->prev = NULL;
		(*message)->last = (*message);
	}
	else
	{
		while (last->next)
			last = last->next;
		if (!new_t_str(&new, c))
			return ;
		last->next = new;
		new->bit_count = (last->bit_count + 1) % 8;
		new->prev = last;
		(*message)->last = new;
	}
}

void	print_bytes(t_str *message)
{
	t_str	*current;

	current = message;
	while (current)
	{
		write(1, &(current->c), 1);
		current = current->next;
	}
}

void	free_str(t_str **str)
{
	t_str	*tmp;

	tmp = *str;
	while (*str)
	{
		tmp = (*str)->next;
		free(*str);
		*str = tmp;
	}
}

void	free_all(t_clients *clients)
{
	int	i;

	i = 0;
	while (i < 10)
	{
		free_str(&(clients[i].message));
		i++;
	}
}
