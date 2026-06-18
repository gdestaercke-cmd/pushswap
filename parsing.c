/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/08 13:05:31 by jmoerman          #+#    #+#             */
/*   Updated: 2026/06/18 17:11:47 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parsing(int ac, char **av, t_stack **a)
{
	int		i;
	int		j;
	char	**tokens;
	int		choice;

	if (ac < 2)
		error_exit(a);
	choice = 3;
	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
        {
            if (ft_strcmp(av[i], "--simple") == 0)
                choice = 0;
            else if (ft_strcmp(av[i], "--medium") == 0)
				choice = 1;
            else if (ft_strcmp(av[i], "--complex") == 0)
				choice = 2;
			else if ((ft_strcmp(av[i], "--bench") == 0))
				choice = 3;
			else if ((ft_strcmp(av[i], "--adaptative") == 0))
				choice = 3;
			else
				error_exit(a);
			i++;
		}
	while (i < ac && av[i])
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
		free_tokens(tokens);
		i++;

	}
	if (*a == NULL)
		error_exit(a);
	return (choice);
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
