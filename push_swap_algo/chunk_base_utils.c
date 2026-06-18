/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 13:01:43 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/10 14:33:51 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*chunk_exist_in_a(t_stack **a, int chunk_size, int i)
{
	t_stack	*current;

	current = *a;
	while (current != NULL)
	{
		if (current->rank >= (i * chunk_size)
			&& current->rank <= (i + 1) * chunk_size - 1)
			return (current);
		current = current->next;
	}
	return (NULL);
}

t_stack	*find_max(t_stack **b)
{
	t_stack	*current;
	t_stack	*max_node;
	int		max_value;
	
	if (!b || !*b)
		return (NULL);
	max_value = (*b)->value;
	max_node = *b;
	current = (*b)->next;
	while (current != NULL)
	{
		if (current->value > max_value)
		{
			max_value = current->value;
			max_node = current;
		}
		current = current->next;
	}
	return (max_node);
}

void    pull_a(t_stack **a, t_stack **b, t_bench *bench)
{
        t_stack *max_node;

        while (ft_lstsize(*b) != 0)
        {
                update_index(b);
                max_node = find_max(b);
                if (max_node->index > ft_lstsize(*b) / 2)
                {
                        while (max_node->index != 0)
                        {
                                rrb(b, 1, bench);
                                update_index(b);
                        }
                        pa(a, b, 1, bench);
                }
                else
                {
                        while (max_node->index != 0)
                        {
                                rb(b, 1, bench);
                                update_index(b);
                        }
                        pa(a, b, 1, bench);
                }
        }
}

void    push_to_b(t_stack *node, int size, t_stack **a, t_stack **b,
		t_bench *bench)
{
        update_index(a);
        if (node->index < size / 2)
        {
                while (node->index != 0)
                {
                        ra(a, 1, bench);
                        update_index(a);
                }
        }
        else
        {
                while (node->index != 0)
                {
                        rra(a, 1, bench);
                        update_index(a);
                }
        }
        pb(a, b, 1, bench);
}
