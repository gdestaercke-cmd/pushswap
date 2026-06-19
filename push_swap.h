#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdarg.h>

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
typedef enum e_strategy
{
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}	t_strategy;
/* opperation */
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
/* --simple */
void	selection_sort(t_stack **a, t_stack **b, t_bench *bench);
/* --medium */
/*void    chunk_base_sort(t_stack **a, t_stack **b, t_bench *bench);
t_stack *chunk_exist_in_a(t_stack **a, int chunk_size, int i);
t_stack *find_max(t_stack **b);
void    pull_a(t_stack **a, t_stack **b, t_bench *bench);
void    push_to_b(t_stack *node, int size, t_stack **a, t_stack **b, t_bench *bench);
void    free_tokens(char **tokens);
int     get_chunk_size(int size);*/
/* --complex */
void    radix_sort(t_stack **a, t_stack **b, t_bench *bench);


void    free_tokens(char **tokens);
void    chunk_base_sort(t_stack **a, t_stack **b, t_bench *bench);
int     find_chunk_size(t_stack **a);
int     find_num_chunk(t_stack **a, int chunk_size);
int     find_delta(t_stack **a, t_stack *node);
t_stack *find_the_one(t_stack **a, int i, int chunk_size);
void    assign_rank(t_stack **a);
void    push_to_b(t_stack **a, t_stack **b, t_stack *node, t_bench *bench);
void    push_to_a(t_stack **a, t_stack **b, t_stack *max_node, t_bench *bench);
t_stack *find_max(t_stack **b);
/* utils */
long	ft_atol(char *str);
void	push_to_stack(t_stack **a, int nb);
int		check_duplicate(t_stack *stack,  int num);
void	error_exit(t_stack **a);
int		parsing(int ac, char **av, t_stack **a);
void	free_stack(t_stack **a);
void	update_index(t_stack **a);
int     ft_sqrt(int n);
int		ft_lstsize(t_stack *lst);
int		ft_printf(const char *format, ...);
void	print_benchmark(t_strategy s, t_bench  *bench, double disorder);

void	assign_ranks(t_stack **a);

char    **ft_split(char const *s, char c);

void    parse_token(char *str, t_stack **a);

int     is_already_sorted(t_stack **a);
//static t_strategy	get_strat_enum(int choice, float disorder);
float	compute_disorder(t_stack **a);
int     ft_strcmp(const char *s1, const char *s2);
void    *ft_memset(void *s, int c, size_t n);
#endif
