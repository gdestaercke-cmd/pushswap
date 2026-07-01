/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gde-stae <gde-stae@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:58:55 by jmoerman          #+#    #+#             */
/*   Updated: 2026/07/01 12:27:33 by gde-stae         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parsing(int ac, char **av, t_stack **a, t_flag *flag)
{
	int		i;
	int		j;
	char	**tokens;

	flag->strategy = -1;
	flag->bench = 0;
	i = parse_flags(ac, av, flag, a);
	if (flag->strategy == -1)
		flag->strategy = 3;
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
}

int	parse_flags(int ac, char **av, t_flag *flag, t_stack **a)
{
	int	i;
	int	strat;

	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
	{
		if (ft_strcmp(av[i], "--bench") == 0)
		{
			if (flag->bench == 0)
				flag->bench = 1;
			else
				error_exit(a);
		}
		else
		{
			strat = get_strategy(av[i], flag->strategy, a);
			if (strat != -2)
				flag->strategy = strat;
			else
				error_exit(a);
		}
		i++;
	}
	return (i);
}

int	get_strategy(char *str, int flag_strategy, t_stack **a)
{
	if (flag_strategy == -1)
	{
		if (ft_strcmp(str, "--simple") == 0)
			return (0);
		else if (ft_strcmp(str, "--medium") == 0)
			return (1);
		else if (ft_strcmp(str, "--complex") == 0)
			return (2);
		else if (ft_strcmp(str, "--adaptive") == 0)
			return (3);
		else
			return (-2);
	}
	else
		error_exit(a);
	return (-2);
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
