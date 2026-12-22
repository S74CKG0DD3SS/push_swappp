
#include "push_swap.h"

static t_node	*remove_top(t_stack *stack)
{
	t_node	*node;

	node = stack->top;
	if (stack->size == 1)
		stack->top = NULL;
	else
	{
		stack->top = node->next;
		stack->top->previous = node->previous;
		node->previous->next = stack->top;
	}
	stack->size--;
	node->next = NULL;
	node->previous = NULL;
	return (node);
}

static void	push_top(t_stack *stack, t_node *node)
{
	t_node	*last;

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
		stack->top = node;
	}
	stack->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	t_node	*node;

	if (!a || !b || !b->top || b->size == 0)
		return ;
	node = remove_top(b);
	push_top(a, node);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	t_node	*node;

	if (!a || !b || !a->top || a->size == 0)
		return ;
	node = remove_top(a);
	push_top(b, node);
	write(1, "pb\n", 3);
}

