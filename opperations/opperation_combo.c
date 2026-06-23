/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   opperation_combo.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 14:33:03 by gde-stae          #+#    #+#             */
/*   Updated: 2026/06/23 15:54:54 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ss(t_stack **a, t_stack **b, int print, t_bench *bench)
{
	sa(a, 0, bench);
	sb(b, 0, bench);
	if (print && bench->quiet == 0)
		write(1, "ss\n", 3);
	if (bench)
		bench->ss++;
}

void	rr(t_stack **a, t_stack **b, int print, t_bench *bench)
{
	ra(a, 0, bench);
	rb(b, 0, bench);
	if (print && bench->quiet == 0)
		write(1, "rr\n", 3);
	if (bench)
		bench->rr++;
}

void	rrr(t_stack **a, t_stack **b, int print, t_bench *bench)
{
	rra(a, 0, bench);
	rrb(b, 0, bench);
	if (print && bench->quiet == 0)
		write(1, "rrr\n", 4);
	if (bench)
		bench->rb++;
}
