/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grmi <grmi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 19:37:44 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/30 20:28:40 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdarg.h>

typedef enum e_strategy
{
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}	t_strategy;

typedef struct s_flag
{
	int	strategy;
	int	bench;
	int	quiet;
}	t_flag;

typedef struct s_stack
{
	int				value;
	int				index;
	int				rank;
	struct s_stack	*next;
	struct s_stack	*prev;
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
	int	quiet;
}	t_bench;

/* ************************************************************************** */
/* MAIN & CORE                                */
/* ************************************************************************** */

void		execute_strategy(t_stack **a, t_stack **b, t_bench *bench,
				int flag_strategy);
t_strategy	get_strat_enum(int choice, float disorder);

/* ************************************************************************** */
/* PARSING                                  */
/* ************************************************************************** */

void		parsing(int ac, char **av, t_stack **a, t_flag *flag);
void		parse_token(char *str, t_stack **a);
int			get_strategy(char *str, int flag_strategy, t_stack **a);
void		free_tokens(char **tokens);
int			parse_flags(int ac, char **av, t_flag *flag, t_stack **a);

/* ************************************************************************** */
/* OPERATIONS                                 */
/* ************************************************************************** */

void		sa(t_stack **a, int print, t_bench *bench);
void		sb(t_stack **b, int print, t_bench *bench);
void		ss(t_stack **a, t_stack **b, int print, t_bench *bench);
void		pa(t_stack **a, t_stack **b, int print, t_bench *bench);
void		pb(t_stack **a, t_stack **b, int print, t_bench *bench);
void		ra(t_stack **a, int print, t_bench *bench);
void		rb(t_stack **b, int print, t_bench *bench);
void		rr(t_stack **a, t_stack **b, int print, t_bench *bench);
void		rra(t_stack **a, int print, t_bench *bench);
void		rrb(t_stack **b, int print, t_bench *bench);
void		rrr(t_stack **a, t_stack **b, int print, t_bench *bench);

/* ************************************************************************** */
/* ALGORITHMS                                 */
/* ************************************************************************** */

/* --simple */
void		selection_sort(t_stack **a, t_stack **b, t_bench *bench);
void		sort_three(t_stack **a, t_bench *bench);

/* --medium */
void		chunk_base_sort(t_stack **a, t_stack **b, t_bench *bench);
int			find_chunk_size(t_stack **a);
int			find_num_chunk(t_stack **a, int chunk_size);
int			find_delta(t_stack **a, t_stack *node);
t_stack		*find_the_one(t_stack **a, int i, int chunk_size);
void		push_to_b(t_stack **a, t_stack **b, t_stack *node, t_bench *bench);
void		push_to_a(t_stack **a, t_stack **b, t_stack *max_node,
				t_bench *bench);
t_stack		*find_max(t_stack **b);

/* --complex */
void		radix_sort(t_stack **a, t_stack **b, t_bench *bench);

/* ************************************************************************** */
/* BENCHMARK                                 */
/* ************************************************************************** */

void		print_benchmark(int strategy_int, t_bench *bench, float disorder);
const char	*strat_name(t_strategy s);
const char	*strat_class(t_strategy s, double disorder);
int			total_ops(t_bench *bench);

/* ************************************************************************** */
/* UTILS                                   */
/* ************************************************************************** */

long		ft_atol(char *str);
char		**ft_split(char const *s, char c);
void		*ft_memset(void *s, int c, size_t n);
int			ft_strcmp(const char *s1, const char *s2);
int			ft_sqrt(int n);
int			ft_printf(const char *format, ...);
int			ft_printf_bench(const char *format, ...);
int			printf_putnbr_bench(int nb);
int			printf_putstr_bench(char *s);
int			ft_putchar_fd_bench(char c, int fd);

void		push_to_stack(t_stack **a, int nb);
int			check_duplicate(t_stack *stack, int num);
int			is_already_sorted(t_stack **a);
float		compute_disorder(t_stack **a);
void		assign_rank(t_stack **a);
void		assign_ranks(t_stack **a);
void		update_index(t_stack **a);
void		free_stack(t_stack **a);
void		error_exit(t_stack **a);
int			ft_lstsize(t_stack *lst);

#endif
