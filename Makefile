# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: student <student@student.42.fr>              +#+                      #
#                                                    +#+                       #
#    Created: 2025/08/06 12:00:00 by student       #+#    #+#                  #
#    Updated: 2025/08/06 12:00:00 by student      ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

NAME      := push_swap
CC        := cc
CFLAGS    := -Wall -Wextra -Werror

SRCDIR    := .
LIBFTDIR  := libft
STACKDIR  := stack_ops
TURKDIR   := turk_sort
UTILSDIR  := utils

SRCS      := \
	$(addprefix $(LIBFTDIR)/, ft_atoi.c ft_split.c ft_strdup.c ft_strjoin.c ft_strlen.c ft_calloc.c ft_strlcpy.c ft_memcpy.c ft_bzero.c) \
	$(addprefix $(STACKDIR)/, push_swap_swap.c push_swap_push.c push_swap_rotate.c push_swap_rev_rotate.c) \
	$(addprefix $(TURKDIR)/, turk_sort.c turk_sort_target_map.c turk_sort_utils.c) \
	$(addprefix $(UTILSDIR)/, push_swap_input_validation1.c push_swap_input_validation2.c push_swap_list_op1.c push_swap_list_op2.c ) \
main.c	

OBJS      := $(SRCS:.c=.o)

# Default rule
all: $(NAME)

# Link binary
$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@

# Compile .c → .o
# Uses pattern rule to avoid unnecessary relinking
%.o: %.c
	$(CC) $(CFLAGS) -I$(LIBFTDIR) -I$(STACKDIR) -I$(TURKDIR) -I$(UTILSDIR) -I. -c $< -o $@

# Clean objects
clean:
	@rm -f $(OBJS)

# Clean objects and binary
fclean: clean
	@rm -f $(NAME)

# Rebuild all
re: fclean all

.PHONY: all clean fclean re

