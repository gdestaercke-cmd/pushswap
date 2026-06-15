#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int		value;
	int		index;
	int		rank;
	struct s_stack *next;
	struct s_stack *prev;
}	t_stack;

typedef struct s_bench
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_bench;

long	ft_atol(char *str);
void	push_to_stack(t_stack **a, int nb);
int		check_duplicate(t_stack *stack,  int num);
void	error_exit(t_stack **a);
int	parsing(int ac, char **av, t_stack **a);
void	free_stack(t_stack **a);

void	sa(t_stack **a, int print, t_bench *bench);
void	sb(t_stack **b, int print, t_bench *bench);
void	ss(t_stack **a, t_stack **b, int print, t_bench *bench);
void	pa(t_stack **a, t_stack **b, int print, t_bench *bench);
void	pb(t_stack **a, t_stack **b, int print, t_bench *bench);
void 	ra(t_stack **a, int print, t_bench *bench);
void 	rb(t_stack **b, int print, t_bench *bench);
void 	rr(t_stack **a, t_stack **b, int print, t_bench *bench);
void	rra(t_stack **a, int print, t_bench *bench);
void	rrb(t_stack **b, int print, t_bench *bench);
void	rrr(t_stack **a, t_stack **b, int print, t_bench *bench);

void	selection_sort(t_stack **a, t_stack **b);

void	update_index(t_stack **a);

int	ft_lstsize(t_stack *lst);

void	assign_ranks(t_stack **a);

char    **ft_split(char const *s, char c);

void    parse_token(char *str, t_stack **a);

int     is_already_sorted(t_stack **a);

void    chunk_base_sort(t_stack **a, t_stack **b);
int     ft_sqrt(int n);
t_stack *chunk_exist_in_a(t_stack **a, int chunk_size, int i);
t_stack *find_max(t_stack **b);
void    pull_a(t_stack **a, t_stack **b);
void    push_to_b(t_stack *node, int size, t_stack **a, t_stack **b);
void    free_tokens(char **tokens);

float	compute_disorder(t_stack **a);
int     ft_strncmp(const char *s1, const char *s2, size_t n);
void    radix_sort(t_stack **a, t_stack **b);
void    *ft_memset(void *s, int c, size_t n);
#endif
