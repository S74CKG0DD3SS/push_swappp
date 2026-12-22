#include "push_swap.h"

void	sort_three(t_stack **head)
{
	int	a;
	int	b;

	a = (*head)->value;
	b = (*head)->next->value;
	if (a > b && a > (*head)->next->next->value)
	{
		ra(head);
		if ((*head)->value > (*head)->next->value)
			sa(head);
	}
	else if (b > a && b > (*head)->next->next->value)
	{
		rra(head);
		if ((*head)->value > (*head)->next->value)
			sa(head);
	}
	else
	{
		if (a > b)
			sa(head);
		else
			return;
	}
}
