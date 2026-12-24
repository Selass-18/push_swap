#include "push_swap.h"
#include <stdio.h>

static void	print_stack(char *name, t_node *s)
{
	printf("%s: ", name);
	while (s)
	{
		printf("%d ", s->value);
		s = s->next;
	}
	printf("\n");
}

int	main(int argc, char **argv)
{
	t_data	data;
	int		strategy;
	int		bench;
	int		i;

	if (argc < 2)
		return (0);
	data = (t_data){0};
	i = ft_flags(argc, argv, &strategy, &bench);
	if (i == -1)
		return (write(2, "Error\n", 6), 1);
	data.a = ft_fill(argc - (i - 1), argv + (i - 1));
	if (!data.a || ft_dupl(data.a) == -1)
		return (ft_lstclear(&data.a), 1);
	print_stack("start a", data.a);
	ft_sa(&data);
	ft_pb(&data);
	ft_pb(&data);
	ft_ra(&data);
	ft_rrb(&data);
	ft_rr(&data);
	ft_rrr(&data);
	ft_pa(&data);
	print_stack("end a", data.a);
	print_stack("end b", data.b);
	printf("sa=%d pb=%d pa=%d ra=%d rrb=%d rr=%d rrr=%d\n", data.sa,
		data.pb, data.pa, data.ra, data.rrb, data.rr, data.rrr);
	ft_lstclear(&data.a);
	ft_lstclear(&data.b);
	return (0);
}