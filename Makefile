NAME    = push_swap
CC      = cc
CFLAGS  = -Wall -Wextra -Werror -g3
rm	= rm -f
INCLUDE	= -I .

SRCS    = main.c \
          opperations/opperation_r_rr.c \
          opperations/opperation_combo.c \
          opperations/opperation_s_p.c \
          utils/ft_split.c \
          utils/ft_atol.c \
          utils/ft_lstsize.c \
          utils/push_swap_utils.c \
          utils/ft_printf.c \
          utils/ft_printfbench.c \
          utils/ft_strcmp.c \
          utils/disorder_metric.c \
          utils/ft_memset.c \
          push_swap_algo/medium_sort.c \
          push_swap_algo/medium_utils.c \
          push_swap_algo/radix.c \
          push_swap_algo/selection_sort.c \
          push_swap_algo/selection_sort_utils.c \
          parsing.c \
          benchmark.c \
          
      	  

OBJS    = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
