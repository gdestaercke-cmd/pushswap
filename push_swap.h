#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int		value;
	int		index;
	struct s_stack *next;
	struct s_stack *prev;
}	t_stack;

long	ft_atol(char *str);
void	push_to_stack(t_stack **a, int nb);
int check_duplicate(t_stack *stack,  int num);
void	error_exit(t_stack **a);
void parsing(int ac, char **av, t_stack **a);
void free_stack(t_stack **a);
#endif