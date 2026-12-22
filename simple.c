
#include "push_swap.h"

static int	find_position(t_stack *a, int rank)
{
	t_node	*current;
	int		pos;

	if (!a || !a->top || a->size < 1)
		return (0);
	current = a->top;
	pos = 0;
	while (pos < a->size)
	{
		if (current->rank > rank)
			return (pos);
		current = current->next;
		pos++;
	}
	return (0);
}

static void	rotate_a(t_stack *a, int pos)
{
	int	mid;

	if (!a || !a->top || a->size < 2 || pos <= 0)
		return ;
	mid = a->size / 2;
	if (pos <= mid)
	{
		while (pos--)
			ra(a);
	}
	else
	{
		while (pos < a->size)
		{
			rra(a);
			pos++;
		}
	}
}

static int	min_position(t_stack *a)
{
	t_node	*current;
	int		pos;

	if (!a || !a->top || a->size < 1)
		return (0);
	current = a->top;
	pos = 0;
	while (pos < a->size)
	{
		if (current->rank == 0)
			return (pos);
		current = current->next;
		pos++;
	}
	return (0);
}

void	simple_sort(t_tools *tools)
{
	int	pos;

	if (!tools || !tools->a.top || tools->a.size < 2)
		return ;
	if (tools->a.size == 2)
	{
		if (tools->a.top->rank > tools->a.top->next->rank)
			sa(&tools->a);
		return ;
	}
	if (tools->a.size == 3)
	{
		sort_three(&tools->a);
		return ;
	}
	while (tools->a.size > 1)
		pb(&tools->a, &tools->b);
	while (tools->b.size)
	{
		pos = find_position(&tools->a, tools->b.top->rank);
		rotate_a(&tools->a, pos);
		pa(&tools->a, &tools->b);
	}
	pos = min_position(&tools->a);
	rotate_a(&tools->a, pos);
}
