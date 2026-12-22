#include "push_swap.h"

static long	count_mistakes(t_node *cur_node, int rem)
{
	t_node	*tmp;
	long	mistakes;
	int		j;

	tmp = cur_node->next;
	j = 0;
	mistakes = 0;
	while (j < rem)
	{
		(void)(cur_node->value > tmp->value && mistakes++);
		tmp = tmp->next;
		j++;
	}
	return (mistakes);
}

double	compute_disorder(t_stack *a)
{
	t_node	*cur_node;
	long	mistakes;
	long	total_pairs;
	int		index;

	if (!a || a->size < 2)
		return (0.0);
	mistakes = 0;
	index = 0;
	cur_node = a->top;
	total_pairs = (long)a->size * (a->size - 1) / 2;
	while (index < a->size - 1)
	{
		mistakes += count_mistakes(cur_node, a->size - 1 - index);
		cur_node = cur_node->next;
		index++;
	}
	return ((double)mistakes / (double)total_pairs);
}

void	rank_stack(t_stack *a)
{
	t_node	*current;
	t_node	*runner;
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
		runner = a->top;
		j = 0;
		while (j < a->size)
		{
			(void)(current->value > runner->value && count++);
			runner = runner->next;
			j++;
		}
		current->rank = count;
		current = current->next;
		i++;
	}
}
