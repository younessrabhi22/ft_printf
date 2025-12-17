# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yrabhi <yrabhi@student.1337.ma>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/10 15:47:19 by yrabhi            #+#    #+#              #
#    Updated: 2025/11/14 14:57:10 by yrabhi           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = libftprintf.a
CC = cc
CFLAGS = -Wextra -Werror -Wall
AR = ar rcs
RM = rm -f

SRC = ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c ft_puthex.c ft_putaddress.c ft_putunbr.c
OBJ = $(SRC:.c=.o)


all:	$(NAME)  libftprintf.h

$(NAME):	$(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o:	%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean:	clean
	$(RM) $(NAME)

re:	fclean all

.PHONY:	fclean clean all re
