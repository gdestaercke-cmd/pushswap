/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 12:58:52 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/18 16:25:38 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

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
	chunk_size = get_chunk_size(a);
	num_chunk = (size + chunk_size - 1) / chunk_size;
	assign_ranks(a);
	// juste après assign_ranks(a)
	t_stack *tmp = *a;
	while (tmp)
	{
    		printf("value: %d | rank: %d\n", tmp->value, tmp->rank);
    		tmp = tmp->next;
	}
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

int	get_chunk_size(t_stack **a)
{
	int	n;

	n = ft_lstsize(*a);
	if (n <= 100)
		return (n / 5);
	else 
		return (n / 10);
}
