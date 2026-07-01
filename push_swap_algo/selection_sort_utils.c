/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort_utils.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/30 20:17:45 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/30 20:30:08 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **a, t_bench *bench)
{
	int	a0;
	int	a1;
	int	a2;

	a0 = (*a)->value;
	a1 = (*a)->next->value;
	a2 = (*a)->next->next->value;
	if (a0 > a1 && a1 < a2 && a0 < a2)
		sa(a, 1, bench);
	else if (a0 > a1 && a1 > a2)
	{
		sa(a, 1, bench);
		rra(a, 1, bench);
	}
	else if (a0 > a1 && a1 < a2 && a0 > a2)
		ra(a, 1, bench);
	else if (a0 < a1 && a1 > a2 && a0 < a2)
	{
		sa(a, 1, bench);
		ra(a, 1, bench);
	}
	else if (a0 < a1 && a1 > a2 && a0 > a2)
		rra(a, 1, bench);
}
