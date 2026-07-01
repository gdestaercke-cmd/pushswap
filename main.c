/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 16:10:52 by jmoerman          #+#    #+#             */
/*   Updated: 2026/07/01 12:27:25 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	t_bench	bench;
	float	disorder;
	t_flag	flag;

	a = NULL;
	b = NULL;
	if (ac < 2)
		return (0);
	parsing(ac, av, &a, &flag);
	ft_memset(&bench, 0, sizeof(t_bench));
	disorder = compute_disorder(&a);
	execute_strategy(&a, &b, &bench, flag.strategy);
	if (flag.bench == 1)
		print_benchmark(flag.strategy, &bench, disorder);
	free_stack(&a);
	free_stack(&b);
	return (0);
}

void	execute_strategy(t_stack **a, t_stack **b,
		t_bench *bench, int flag_strategy)
{
	if (flag_strategy == 0 || ft_lstsize(*a) <= 5)
		selection_sort(a, b, bench);
	else if (flag_strategy == 1)
		chunk_base_sort(a, b, bench);
	else if (flag_strategy == 2)
		radix_sort(a, b, bench);
	else if (flag_strategy == 3)
	{
		if (compute_disorder(a) < 0.2)
			selection_sort(a, b, bench);
		else if (compute_disorder(a) < 0.5)
			chunk_base_sort(a, b, bench);
		else
			radix_sort(a, b, bench);
	}
}

t_strategy	get_strat_enum(int choice, float disorder)
{
	if (choice == 0)
		return (STRAT_SIMPLE);
	if (choice == 1)
		return (STRAT_MEDIUM);
	if (choice == 2)
		return (STRAT_COMPLEX);
	if (disorder < 0.2)
		return (STRAT_SIMPLE);
	if (disorder < 0.5)
		return (STRAT_MEDIUM);
	return (STRAT_COMPLEX);
}
