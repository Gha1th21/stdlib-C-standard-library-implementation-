# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gabd-al- <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/19 11:36:00 by gabd-al-          #+#    #+#              #
#    Updated: 2025/08/30 13:11:08 by gabd-al-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS		= ft_isalnum.c ft_isprint.c ft_memcmp.c  ft_putchar_fd.c ft_split.c \
		  ft_strlcat.c ft_strncmp.c ft_substr.c ft_atoi.c ft_isalpha.c \
		  ft_itoa.c ft_memcpy.c  ft_putendl_fd.c ft_strchr.c  ft_strlcpy.c \
		  ft_strnstr.c ft_tolower.c ft_bzero.c   ft_isascii.c ft_memcpy.c \
		  ft_memmove.c ft_putnbr_fd.c  ft_strdup.c  ft_strlen.c  ft_strrchr.c \
		  ft_toupper.c ft_calloc.c  ft_isdigit.c ft_memchr.c  ft_memset.c  \
		  ft_putstr_fd.c  ft_strjoin.c ft_strmapi.c ft_strtrim.c ft_striteri.c

OBJS		= ft_isalnum.o ft_isprint.o ft_memcmp.o ft_putchar_fd.o ft_split.o \
		  ft_strlcat.o ft_strncmp.o ft_substr.o ft_atoi.o ft_isalpha.o \
		  ft_itoa.o ft_memcpy.o ft_putendl_fd.o ft_strchr.o ft_strlcpy.o \
		  ft_strnstr.o ft_tolower.o ft_bzero.o ft_isascii.o ft_memcpy.o \
		  ft_memmove.o ft_putnbr_fd.o ft_strdup.o ft_strlen.o ft_strrchr.o \
		  ft_toupper.o ft_calloc.o ft_isdigit.o ft_memchr.o ft_memset.o \
		  ft_putstr_fd.o ft_strjoin.o ft_strmapi.o ft_strtrim.o ft_striteri.o

BONUS		= 	ft_lstadd_back_bonus.c ft_lstadd_front_bonus.c ft_lstclear_bonus.c \
			ft_lstdelone_bonus.c ft_lstiter_bonus.c ft_lstlast_bonus.c \
			ft_lstmap_bonus.c ft_lstnew_bonus.c ft_lstsize_bonus.c

BONUS_OBJS	= 	ft_lstadd_back_bonus.o ft_lstadd_front_bonus.o ft_lstclear_bonus.o \
			ft_lstdelone_bonus.o ft_lstiter_bonus.o ft_lstlast_bonus.o \
			ft_lstmap_bonus.o ft_lstnew_bonus.o ft_lstsize_bonus.o

CC		= cc

RM		= rm -f

CFLAGS 		= -Wall -Werror -Wextra

NAME		= libft.a

all:		$(NAME)

$(NAME):	$(OBJS)
		ar rcs $(NAME) $(OBJS)

clean:
		$(RM) $(OBJS) $(BONUS_OBJS)

fclean:		clean
		$(RM) $(NAME)

re:		fclean $(NAME)


bonus:		$(OBJS) $(BONUS_OBJS)
			ar rcs $(NAME) $(OBJS) $(BONUS_OBJS)

.PHONY:		all bonus clean fclean re
