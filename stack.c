/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roel-oua <<roel-oua@student.1337.ma>>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 22:41:25 by anel-kam          #+#    #+#             */
/*   Updated: 2026/12/21 00:14:42 by roel-oua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*create_node(int value)
{
    t_node	*node;

	node = malloc (sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->rank = 0;
	node->previous = NULL;
	node->next = NULL;
	return (node);
}

int	node_linker(t_stack *stack, int value)
{
	t_node	*node;
	t_node	*last;
	
	node = create_node(value);
	if (!node)
		return (0);
	if (stack->size == 0)
	{
		stack->top = node;
		node->next = node;
		node->previous = node;
	}
	else
	{
		last = stack->top->previous;
		node->next = stack->top;
		node->previous = last;
		last->next = node;
		stack->top->previous = node;
    }
	stack->size++;
	return (1);
}