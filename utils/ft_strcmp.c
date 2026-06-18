/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 15:10:56 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/18 14:01:49 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int     ft_strcmp(const char *s1, const char *s2)
{
        size_t  i;

        i = 0;
        while (s1[i] == s2[i] && s1[i])
                i++;
        return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
