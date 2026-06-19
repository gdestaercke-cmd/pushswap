/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 13:01:43 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/19 14:41:13 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *chunk_exist_in_a(t_stack **a, int chunk_size, int i)
{
    t_stack *current;
    t_stack *top_node;
    t_stack *bottom_node;
    int     size;

    current = *a;
    top_node = NULL;
    bottom_node = NULL;
    size = ft_lstsize(*a);
    update_index(a);
    // 1. On cherche le candidat le plus proche du haut
    while (current != NULL)
    {
        if (current->rank >= (i * chunk_size) && current->rank <= (i + 1) * chunk_size - 1)
        {
            top_node = current;
            break ;
        }
        current = current->next;
    }
    // 2. On cherche le candidat le plus proche du bas
    current = *a;
    while (current != NULL)
    {
        if (current->rank >= (i * chunk_size) && current->rank <= (i + 1) * chunk_size - 1)
            bottom_node = current; // Écrase jusqu'au dernier
        current = current->next;
    }
    if (!top_node || !bottom_node)
        return (NULL);
    // 3. On compare le coût en opérations (ra vs rra)
    int cost_top = top_node->index;
    int cost_bottom = size - bottom_node->index;
    if (cost_top <= cost_bottom)
        return (top_node);
    return (bottom_node);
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

void    push_to_b(t_stack *node, int chunk_size, t_stack **a, t_stack **b, t_bench *bench)
{       
        int     current_size;

        update_index(a);
        current_size = ft_lstsize(*a);
        
        // 🛡️ Sécurité absolue : si chunk_size tombe à 0, on le force à 1
        if (chunk_size <= 0)
                chunk_size = 1;

        // 1. Amener le nœud au sommet de A
        if (node->index <= current_size / 2)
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
        
        // 2. On pousse dans B
        pb(a, b, 1, bench);

        // 3. Pré-tri dans B sécurisé
        if (*b && (*b)->next && ((*b)->rank % chunk_size) < (chunk_size / 2))
        {
                rb(b, 1, bench);
        }
}
