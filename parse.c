/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:04:59 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/21 00:06:49 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	index;

	index = 0;
	while (s1[index] && s2[index] && s1[index] == s2[index])
		index++;
	return (s1[index] - s2[index]);
}

int	strat_setter(t_tools *t, t_strategy s, int *set_strat)
{
	if (*set_strat)
		return (-1);
	t->strategy = s;
	return (1);
}

int	flag_identifier(char *av, t_tools *t, int *set_strat)
{
	if (ft_strcmp(av, "--bench") == 0)
	{
		t->bench = 1;
		return (1);
	}
	if (ft_strcmp(av, "--simple") == 0)
		return (strat_setter(t, SIMPLE_STRATEGY, set_strat));
	if (ft_strcmp(av, "--medium") == 0)
		return (strat_setter(t, MEDIUM_STRATEGY, set_strat));
	if (ft_strcmp(av, "--complex") == 0)
		return (strat_setter(t, COMPLEX_STRATEGY, set_strat));
	if (ft_strcmp(av,"--adaptive") == 0)
		return (strat_setter(t, ADAPTIVE_STRATEGY, set_strat));
	return (0);
}

int	arg_parser(int ac, char **av, t_tools *t)
{
	int	index;
	int	set_strat;
	int	checker;

	index = 1;
	set_strat = 0;
	while (index < ac)
	{
		if (t->a.size == 0)
		{
			checker = flag_identifier(av[index], t, &set_strat);
			if (checker < 0)
				return (0);
			if (checker > 0)
			{
				index++;
				continue ;
			}
			if (!token_parser(av[index], &t->a)) 
				return (0);
			index++;
		}
	}
	return (1);
}
