/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 00:49:48 by gde-stae          #+#    #+#             */
/*   Updated: 2026/06/18 17:15:55 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/* */
/* :::      ::::::::   */
/* main.c                                             :+:      :+:    :+:   */
/* +:+ +:+         +:+     */
/* By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/* +#+#+#+#+#+   +#+           */
/* Created: 2026/06/18 00:50:22 by jmoerman          #+#    #+#             */
/* Updated: 2026/06/18 01:12:45 by jmoerman         ###   ########.fr       */
/* */
/* ************************************************************************** */

#include "push_swap.h"

static void	execute_strategy(t_stack **a, t_stack **b, t_bench *bench,
				int choice)
{
	float	disorder;

	if (choice == 0 || ft_lstsize(*a) <= 5)
		selection_sort(a, b, bench);
	else if (choice == 1)
		chunk_base_sort(a, b, bench);
	else if (choice == 2)
		radix_sort(a, b, bench);
	else if (choice == 3)
	{
		disorder = compute_disorder(a);
		if (disorder < 0.2)
			selection_sort(a, b, bench);
		else if (disorder < 0.5)
			chunk_base_sort(a, b, bench);
		else
			radix_sort(a, b, bench);
	}
}

static t_strategy	get_strat_enum(int choice, float disorder)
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

int	main(int ac, char **av)
{
	t_stack		*a;
	t_stack		*b;
	t_bench		bench;
	double		disorder;
	int			choice;

	b = NULL;
	a = NULL;
	ft_memset(&bench, 0, sizeof(t_bench));
	choice = parsing(ac, av, &a);
	if (choice == -1 || !a)
	{
		ft_printf("%sError\n", 2);
		return (1);
	}
	disorder = (double)compute_disorder(&a);
	execute_strategy(&a, &b, &bench, choice);
	int	k;
	int	has_bench;

	k = 1;
	has_bench = 0;
	while (k < ac)
	{
		if (ft_strcmp(av[k], "--bench") == 0)
			has_bench = 1;
		k++;
	}
	if (has_bench == 1)
		print_benchmark(get_strat_enum(choice, disorder), &bench, disorder);
	if (ac > 1 && ft_strcmp(av[1], "--bench") == 0)
		print_benchmark(get_strat_enum(choice, disorder), &bench, disorder);
	return (0);
}