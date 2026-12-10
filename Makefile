#******************************************************************************#
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rsuagua <rsuagua@student.42lisboa.com>     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/06 22:03:37 by rsuagua           #+#    #+#              #
#    Updated: 2026/12/06 23:53:32 by rsuagua          ###   ########.fr        #
#                                                                              #
#******************************************************************************#

CFLAGS= -Wall -Wextra -Werror

NAME= libft.a

SRCS= ft_isascii.c ft_isdigit.c ft_isprint.c ft_isalnum.c ft_isalpha.c
SRCS+= ft_memset.c ft_memcpy.c ft_memchr.c ft_memcmp.c ft_memmove.c
SRCS+= ft_striteri.c ft_strmapi.c ft_strjoin.c ft_substr.c ft_strncmp.c ft_strtrim.c ft_strnstr.c ft_strchr.c ft_strlcpy.c ft_strlcat.c ft_strdup.c ft_strlen.c ft_strrchr.c
SRCS+= ft_lstadd_front.c ft_lstmap.c ft_lstdelone.c ft_lstsize.c ft_lstiter.c ft_lstadd_back.c ft_lstlast.c ft_lstclear.c ft_lstnew.c
SRCS+= ft_putstr_fd.c ft_putnbr_fd.c ft_putendl_fd.c ft_putchar_fd.c
SRCS+= ft_bzero.c ft_tolower.c ft_calloc.c ft_split.c ft_toupper.c ft_itoa.c ft_atoi.c

OBJS =$(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $@ $^
#ar rcs libft.a *.o
%.o: %.c libft.h
	cc $(CFLAGS) -c $< -o $@
#cc -Wall -Wextra -Werror -c *.c -o *.o
clean:
	rm -f $(OBJS)
#rm -f *.o
fclean: clean
	rm -f $(NAME)
#rm -f *.o libft.a
re: fclean all
#rm -f *.o libft.a; make
.PHONY: all clean fclean re
