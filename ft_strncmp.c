/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 15:10:56 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/12 15:11:18 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int     ft_strncmp(const char *s1, const char *s2, size_t n)
{
        size_t  i;

        i = 0;
        if (n == 0)
                return (0);
        while (s1[i] == s2[i] && i < n - 1)
                i++;
        return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
