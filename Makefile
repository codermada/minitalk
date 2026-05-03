# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: toloandr <toloandr@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/09 14:25:14 by toloandr          #+#    #+#              #
#    Updated: 2025/05/09 14:25:15 by toloandr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CLIENT=client
SERVER=server

BONUS_SRCS_DIR = bonus/
CLIENT_BONUS=client_bonus
SERVER_BONUS=server_bonus

CFLAGS = -Wall -Werror -Wextra

SRCS_CLIENT = client.c utils.c list_utils_1.c ft_atoi.c 
SRCS_SERVER = server.c server_utils_1.c server_utils_2.c utils.c  list_utils_1.c ft_bzero.c ft_printf.c ft_printf_utils_1.c ft_printf_utils_2.c ft_printf_utils_3.c

OBJS_CLIENT = $(SRCS_CLIENT:.c=.o)
OBJS_SERVER = $(SRCS_SERVER:.c=.o)

SRCS_CLIENT_BONUS_FILES = client_bonus.c utils_bonus.c list_utils_1_bonus.c ft_atoi_bonus.c 
SRCS_SERVER_BONUS_FILES = server_bonus.c server_utils_1_bonus.c server_utils_2_bonus.c utils_bonus.c  list_utils_1_bonus.c ft_bzero_bonus.c ft_printf_bonus.c ft_printf_utils_1_bonus.c ft_printf_utils_2_bonus.c ft_printf_utils_3_bonus.c

SRCS_CLIENT_BONUS = $(addprefix $(BONUS_SRCS_DIR), $(SRCS_CLIENT_BONUS_FILES))
SRCS_SERVER_BONUS = $(addprefix $(BONUS_SRCS_DIR), $(SRCS_SERVER_BONUS_FILES))

OBJS_CLIENT_BONUS = $(SRCS_CLIENT_BONUS:.c=.o)
OBJS_SERVER_BONUS = $(SRCS_SERVER_BONUS:.c=.o)

all: $(CLIENT) $(SERVER)

$(CLIENT): $(OBJS_CLIENT)
	cc $(CFLAGS) $(OBJS_CLIENT) -o $(CLIENT)

$(SERVER): $(OBJS_SERVER)
	cc $(CFLAGS) $(OBJS_SERVER) -o $(SERVER)

bonus: $(CLIENT_BONUS) $(SERVER_BONUS)

$(CLIENT_BONUS): $(OBJS_CLIENT_BONUS)
	cc $(CFLAGS) $(OBJS_CLIENT_BONUS) -o $(CLIENT_BONUS)

$(SERVER_BONUS): $(OBJS_SERVER_BONUS)
	cc $(CFLAGS) $(OBJS_SERVER_BONUS) -o $(SERVER_BONUS)

%.o: %.c
	cc $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS_CLIENT) $(OBJS_SERVER) $(OBJS_CLIENT_BONUS) $(OBJS_SERVER_BONUS)

fclean: clean
	rm -rf $(CLIENT) $(SERVER) $(CLIENT_BONUS) $(SERVER_BONUS)

re: fclean all
