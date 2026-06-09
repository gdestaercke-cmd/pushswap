/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 15:00:30 by gde-stae          #+#    #+#             */
/*   Updated: 2026/06/09 15:04:32 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int     ft_lstsize(t_stack *lst)
{
        int     count;

        count = 0;
        while (lst != NULL)
        {
                count++;
                lst = lst->next;
        }
        return (count);
}
