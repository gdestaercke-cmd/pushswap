/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 12:58:52 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/18 01:14:39 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	chunk_base_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int		size;
	int		chunk_size;
	int		num_chunk;
	int		i;
	t_stack	*node;

	if (is_already_sorted(a))
		return ;
	size = ft_lstsize(*a);
	chunk_size = ft_sqrt(size);
	num_chunk = (size + chunk_size - 1) / chunk_size;
	assign_ranks(a);
	i = 0;
	while (i < num_chunk)
	{
		update_index(a);
		node = chunk_exist_in_a(a, chunk_size, i);
		while (node != NULL)
		{
			push_to_b(node, size, a, b, bench);
			node = chunk_exist_in_a(a, chunk_size, i);
		}
		i++;
	}
	pull_a(a, b, bench);
}
