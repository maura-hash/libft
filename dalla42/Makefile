# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/19 17:32:04 by gicinzio          #+#    #+#              #
#    Updated: 2026/05/19 17:54:50 by gicinzio         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc

CFLAGS = -Wall -Wextra -Werror

gine:
	$(CC) $(CFLAGS) ft_isalnum.c ft_isascii.c -o gine

droga: ft_isalnum.o ft_isascii.o
	$(CC) $(CFLAGS) ft_isalnum.o ft_isascii.o -c droga

ft_isalnum.o: ft_isalnum.c
	 $(CC) $(CFLAGS) ft_isalnum.c

ft_isascii.o: ft_isascii.c
	$(CC) $(CFLAGS) ft_isascii.c

