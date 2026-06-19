/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 12:58:52 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/19 14:39:02 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void    chunk_base_sort(t_stack **a, t_stack **b, t_bench *bench)
{
    int     size;
    int     chunk_size;
    int     num_chunk;
    int     i;
    t_stack *node;

    if (is_already_sorted(a))
        return ;
    size = ft_lstsize(*a);
    
    // ON FIXE LA TAILLE DU CHUNK ICI (environ 41 pour 500 nombres)
    if (size <= 100)
        chunk_size = size / 5;
    else 
        chunk_size = size / 12;
    if (chunk_size <= 0)
        chunk_size = 1;

    num_chunk = (size + chunk_size - 1) / chunk_size;
    assign_ranks(a);

    i = 0;
    while (i < num_chunk)
    {
        node = chunk_exist_in_a(a, chunk_size, i);
        while (node != NULL)
        {
            // On passe 'chunk_size' en paramètre pour qu'il soit fixe !
            push_to_b(node, chunk_size, a, b, bench);
            node = chunk_exist_in_a(a, chunk_size, i);
        }
        i++;
    }
    pull_a(a, b, bench);
}
