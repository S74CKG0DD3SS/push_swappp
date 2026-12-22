
#include "push_swap.h"

int	main(int ac, char **av)
{
	t_tools	tools;

	if (ac < 2)
		return (0);
	ft_memset(&tools, 0, sizeof(t_tools));
	if (!arg_parser(ac, av, &tools))
	{
		write(2, "Error\n", 6);
		free_stack(&tools.a);
		return (1);
	}
	rank_stack(&tools.a);
	tools.disorder = compute_disorder(&tools.a);
	simple_sort(&tools);
	free_stack(&tools.a);
	free_stack(&tools.b);
	return (0);
}

