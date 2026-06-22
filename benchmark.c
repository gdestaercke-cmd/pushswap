/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 17:19:01 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/22 18:47:07 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

const char	*strat_name(t_strategy s)
{
	if (s == STRAT_SIMPLE)
		return ("simple");
	if (s == STRAT_MEDIUM)
		return ("medium");
	if (s == STRAT_COMPLEX)
		return ("complex");
	return ("adaptive");
}

const char	*strat_class(t_strategy s, double disorder)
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

int	total_ops(t_bench *bench)
{
	return (bench->sa + bench->sb + bench->ss + bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr + bench->rra + bench->rrb
		+ bench->rrr);
}

void	print_benchmark(int strategy_int, t_bench *bench, float disorder)
{
	t_strategy	s;
	int			disorder_percent;
	int			decimals;
	float		value;

	s = (t_strategy)strategy_int;
	value = 100 * disorder;
	disorder_percent = (int)value;
	decimals = (int)((value - (float)disorder_percent) * 100);
	if (decimals < 0)
		decimals = -decimals;
	if (decimals < 10)
		ft_printf("[bench] disorder: %d.0%d%%\n", disorder_percent, decimals);
	else
		ft_printf("[bench] disorder: %d.%d%%\n", disorder_percent, decimals);
	ft_printf("[bench] strategy: %s (%s)\n", strat_name(s),
		strat_class(s, disorder));
	ft_printf("[bench] total ops: %d\n", total_ops(bench));
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		bench->sa, bench->sb, bench->ss, bench->pa, bench->pb, bench->ra);
	ft_printf("ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		bench->ra, bench->rb, bench->rr, bench->rra, bench->rrb, bench->rrr);
}
