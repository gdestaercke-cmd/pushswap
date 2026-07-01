/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grmi <grmi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 12:31:38 by gde-stae          #+#    #+#             */
/*   Updated: 2026/06/24 13:55:42 by grmi             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_ranks(t_stack **a)
{
	t_stack	*current;
	t_stack	*runner;
	int		rank;

	current = *a;
	while (current != NULL)
	{
		runner = *a;
		rank = 0;
		while (runner != NULL)
		{
			if (current->value > runner->value)
				rank++;
			runner = runner->next;
		}
		current->index = rank;
		current = current->next;
	}
}

void	execut_radix(t_stack **a, t_stack **b, int size, t_bench *bench)
{
	int	i;
	int	j;
	int	max_bits;

	max_bits = 0;
	while (((size - 1) >> max_bits) != 0)
		max_bits++;
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if ((((*a)->index >> i) & 1) == 0)
				pb(a, b, 1, bench);
			else
				ra(a, 1, bench);
			j++;
		}
		while (*b != NULL)
			pa(a, b, 1, bench);
		i++;
	}
}

void	radix_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	max_bits;
	int	size;

	if (!a || !b)
		return ;
	if (is_already_sorted(a))
		return ;
	assign_ranks(a);
	size = ft_lstsize(*a);
	max_bits = 0;
	while (((size - 1) >> max_bits) != 0)
		max_bits++;
	execut_radix(a, b, size, bench);
}
