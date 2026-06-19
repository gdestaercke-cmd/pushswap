/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 12:58:52 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/19 13:33:48 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include "push_swap.h"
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
	chunk_size = get_chunk_size(size);
	num_chunk = (size + chunk_size - 1) / chunk_size;
	printf("size: %d | chunk_size: %d | num_chunk: %d\n", size, chunk_size, num_chunk);
	assign_ranks(a);
	i = 0;
	while (i < num_chunk)
	{
		update_index(a);
		node = chunk_exist_in_a(a, chunk_size, i);
		while (node != NULL)
		{
			push_to_b(node, size, a, b, bench);
			update_index(a);
			node = chunk_exist_in_a(a, chunk_size, i);
		}
		i++;
	}
	printf("Nombre d'elements pushes dans B: %d\n", ft_lstsize(*b));
	printf("Nombre d'elements restants dans A: %d\n", ft_lstsize(*a));
	pull_a(a, b, bench);
}

int	get_chunk_size(int size)
{
	if (size <= 100)
		return (size / 5);
	else 
		return (size / 10);
}*/
