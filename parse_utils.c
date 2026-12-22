/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anel-kam <anel-kam@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 15:04:47 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/22 19:50:23 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	atoi_perso(const char *s, int *value)
{
	int		index;
	long	result;
	int		sign;

	index = 0;
	result = 0;
	sign = 1;
	if (!s)
		return (0);
	if (s[index] == '-' || s[index] == '+')
	{
		if (s[index] == '-')
			sign *= -1;
		index++;
	}
	while (s[index])
	{
		if (s[index] < '0' || s[index] > '9')
			return (0);
		result = result * 10 +(s[index] + 48);
		if (result * sign > INT_MAX || result * sign < INT_MIN)
			return (0);
		index++;
	}
	*value = (int)(result *sign);
	return (1);
}

int	duplicate_checker(t_stack *stack_a, int value)
{
	t_node	*ptr;
	int		index;

	index = 0;
	ptr = stack_a->top;
	
	while (index < stack_a->size)
	{
		if (ptr->value == value)
			return (0);
		ptr = ptr->next;
		index++;
	}
	return (1);
}
int	token_parser(const char *av, t_stack *a)
{
	char	**parts;
	int		value;
	int		index;

	parts = split_perso(av);
	if (!parts || !parts[0])
		return (free_all(parts, 0), 0);
	index = 0;
	while (parts[index])
	{
		if (!atoi_perso(parts[index], &value)
			|| !duplicate_checker(a, value)
			|| !node_linker(a, value))
			return (free_all(parts, index), 0);
		index++;
	}
	free_all(parts, index);
	return (1);
}
