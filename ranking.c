
#include "push_swap.h"

void	rank_stack(t_stack *a)
{
	t_node	*current;
	t_node	*traverse;
	int		count;
	int		i;
	int		j;

	if (!a || !a->top)
		return ;
	current = a->top;
	i = 0;
	while (i < a->size)
	{
		count = 0;
		traverse = a->top;
		j = 0;
		while (j < a->size)
		{
			(void)((current->value > traverse->value) && count++)
			traverse = traverse->next;
			j++;
		}
		current->rank = count;
		current = current->next;
		i++;
	}
}

