NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
RM			= rm -f

SRCS		= main.c \
			  parse.c \
			  ops_swap_push.c \
			  ops_rotate.c \
			  ops_rev_rotate.c \
			  sort_small.c \
			  sort_turk.c \
			  sort_moves.c \
			  utils.c

OBJS		= $(SRCS:.c=.o)
HEADER		= push_swap.h

all:		$(NAME)

$(NAME):	$(OBJS)
			$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o:		%.c $(HEADER)
			$(CC) $(CFLAGS) -c $< -o $@

clean:
			$(RM) $(OBJS)

fclean:		clean
			$(RM) $(NAME)

re:			fclean all

.PHONY:		all clean fclean re
