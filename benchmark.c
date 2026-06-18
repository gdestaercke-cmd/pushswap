/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 21:13:58 by gde-stae          #+#    #+#             */
/*   Updated: 2026/06/18 14:14:36 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const char	*strat_name(t_strategy s)
{
	if (s == STRAT_SIMPLE)
		return ("simple");
	if (s == STRAT_MEDIUM)
		return ("medium");
	if (s == STRAT_COMPLEX)
		return ("complex");
	return ("adaptive");
}

static const char	*strat_class(t_strategy s, double disorder)
{
	if (s == STRAT_SIMPLE)
		return ("O(n^2)");
	if (s == STRAT_MEDIUM)
		return ("O(n sqrt n)");
	if (s == STRAT_COMPLEX)
		return ("O(n log n)");
	if (disorder < 0.2)
		return ("O(n^2)");
	if (disorder < 0.5)
		return ("O(n sqrt n)");
	return ("O(n log n)");
}

static int	total_ops(t_bench *bench)
{
	return  (bench->sa + bench->sb + bench->ss + bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr + bench->rra + bench->rrb
		+ bench->rrr);
}

void	print_benchmark(t_strategy s, t_bench *bench, double disorder)
{
	ft_printf("[bench] disorder: %d%%\n", (int)(disorder * 100));
	ft_printf("[bench] strategy: %s (%s)\n", strat_name(s),
		strat_class(s, disorder));
	ft_printf("[bench] total ops: %d\n", total_ops(bench));
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d ra: %d ",
		bench->sa, bench->sb, bench->ss, bench->pa, bench->pb, bench->ra);
	ft_printf("rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench->rb, bench->rr, bench->rra, bench->rrb, bench->rrr);
}