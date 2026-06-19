/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   meidum_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 13:34:46 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/19 16:37:49 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	chunk_base_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	chunk_size;
	int	num_chunk;
	int	i;
	t_stack	*node;

	chunk_size = find_chunk_size(a);
	num_chunk = find_num_chunk(a, chunk_size);
	assign_rank(a);
	i = 0;
	while (i < num_chunk)
	{
		while ((node = find_the_one(a, i, chunk_size)))
		{
			push_to_b(a, b, node, bench);
		}
		i++;
	}
	while (ft_lstsize(*b) != 0)
	{
		push_to_a(a, b, find_max(b), bench);
	}
}

int	find_chunk_size(t_stack **a)
{
	int	stack_size;
	int	chunk_size;

	stack_size = ft_lstsize(*a);
	chunk_size = ft_sqrt(stack_size);
	return (chunk_size);
}

int	find_num_chunk(t_stack **a, int chunk_size)
{
	int	num_chunk;
	int	stack_size;

	stack_size = ft_lstsize(*a);
	num_chunk = (stack_size + chunk_size - 1) / chunk_size;
	return (num_chunk);
}

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while ((i * i) + 1 <= n)
		i++;
	return (i);
}

int	find_delta(t_stack **a, t_stack *node)
{
	int	size;
	int	delta;

	update_index(a);
	size = ft_lstsize(*a);
	delta = 0;
	if (node->index < size / 2)
		delta = node->index;
	else 
		delta = size - node->index;
	return (delta);
}

t_stack	*find_the_one(t_stack **a, int i, int chunk_size)
{
	t_stack	*current;
	t_stack	*closer;
	int	min_delta;

	current = *a;
	closer = NULL;
	min_delta = INT_MAX;
	while (current != NULL)
	{
		if (current->rank >= i * chunk_size && current->rank < (i + 1) * chunk_size)
		{
			if (find_delta(a, current) < min_delta)
			{
				closer = current;
				min_delta = find_delta(a, current);
			}
		}
		current = current->next;
	}
	return (closer);
}
