# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/11 19:55:52 by manuelfe          #+#    #+#              #
#    Updated: 2025/03/17 19:47:07 by manuelfe         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

SRCS =  main.c ./utils/check_args.c ./utils/ft_atoi.c ./utils/ft_split.c \
		./utils/ft_substr.c ./utils/instructions1.c ./utils/instructions2.c \
		./utils/operations.c ./utils/radix_sort_utils.c ./utils/radix_sort.c \
		./utils/short_sort.c ./utils/stack.c ./utils/stack2.c ./utils/utils.c

OBJS = ${SRCS:.c=.o}

CC = cc
CFLAGS = -Wall -Wextra -Werror

RM = rm -rf

all: ${NAME}
${NAME}: ${OBJS}
	@${CC} ${CFLAGS} ${OBJS} -o ${NAME}

clean:
	@${RM} ${OBJS}

fclean: clean
	@${RM} ${NAME}

re: fclean all

.PHONY: all clean fclean re


