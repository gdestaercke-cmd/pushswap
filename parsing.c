Z/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmoerman <jmoerman@student.42.be>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 13:05:31 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/08 14:11:36 by jmoerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parsing(int ac, char **av, t_stack **a)
{
	int		i;
	int		j;
	char	**tokens;

	if (ac < 2)
		error_exit(a);
	i = 1;
	while (av[i])
	{
		j = 0;
		tokens = ft_split(av[i], ' ');
		if (tokens == NULL)
			error_exit(a);
		while (tokens[j])
		{
			parse_token(tokens[j], a);
			j++;
		}
		i++;
	}
}

void	parse_token(char *str, t_stack **a)
{
	int		i;
	long	nb;

	i = 0;
	if (!str)
		error_exit(a);
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i + 1] == '\0')
			error_exit(a);
		i++;
	}
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			error_exit(a);
		i++;
	}
	nb = ft_atol(str);
	if (nb > INT_MAX || nb < INT_MIN || check_duplicate(*a, (int)nb))
		error_exit(a);
	push_to_stack(a, (int)nb);
}

void	free_tokens(char **tokens)
{
	int	i;

	i = 0;
	while (tokens[i])
	{
		free(tokens[i]);
		i++;
	}
	free(tokens);
}
