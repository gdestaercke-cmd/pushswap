#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
#include <stdarg.h>

typedef struct s_stack
{
	int		value;
	int		index;
	struct s_stack *next;
	struct s_stack *prev;
}	t_stack;

long	ft_atol(char *str);
void	push_to_stack(t_stack **a, int nb);
int	check_duplicate(t_stack *stack,  int num);
void	error_exit(t_stack **a);
void	parsing(int ac, char **av, t_stack **a);
void	free_stack(t_stack **a);

void	sa(t_stack **a, int print);
void	sb(t_stack **b, int print);
void	ss(t_stack **a, t_stack **b, int print);
void	pa(t_stack **a, t_stack **b, int print);
void	pb(t_stack **a, t_stack **b, int print);
void 	ra(t_stack **a, int print);
void 	rb(t_stack **b, int print);
void 	rr(t_stack **a, t_stack **b, int print);
void	rra(t_stack **a, int print);
void	rrb(t_stack **b, int print);
void	rrr(t_stack **a, t_stack **b, int print);

void	selection_sort(t_stack **a, t_stack **b);

void	update_index(t_stack **a);

int	ft_putchar_fd(char c, int fd);
int	printf_putstr(char *s);
int	printf_putnbr(int nb);

int	ft_printf(const char *format, ...);

int	ft_lstsize(t_stack *lst);

void	assign_ranks(t_stack **a);
void	radix_sort(t_stack **a, t_stack **b);
void	execut_radix(t_stack **a, t_stack **b, int size, int max_bits);

char    **ft_split(char const *s, char c);

void    parse_token(char *str, t_stack **a);
#endif
