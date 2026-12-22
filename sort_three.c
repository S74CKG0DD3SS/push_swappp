
#include "push_swap.h"

void	sort_three(t_stack *a)
{
	int	first;
	int	second;
	int	third;

	if (!a || !a->top || a->size != 3)
		return ;
	first = a->top->value;
	second = a->top->next->value;
	third = a->top->next->next->value;
	if (first > second && first > third)
	{
		ra(a);
		if (second > third)
			sa(a);
	}
	else if (second > first && second > third)
	{
		rra(a);
		if (third > first)
			sa(a);
	}
	else if (first > second)
		sa(a);
}

