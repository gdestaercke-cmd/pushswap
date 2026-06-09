NAME    = push_swap
CC      = cc
CFLAGS  = -Wall -Wextra -Werror -I include

SRCS    = main.c \
          ft_split.c \
          opperations/opperation_r_rr.c \
          opperations/opperation_combo.c \
          opperations/opperation_s_p.c \
          utils/ft_split.c \
          utils/ft_atol.c \
          utils/ft_lstsize.c \
          utils/push_swap_utils.c \
          parsing.c \
          push_swap_utils.c \
          radix.c \
          selection_sort.c \

OBJS    = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
