/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 10:32:03 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/28 10:32:06 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	if (i == argc)
		return (0);
	data.a = ft_fill(argc - (i - 1), argv + (i - 1));
	if (!data.a || ft_dupl(data.a) == -1)
		return (ft_lstclear(&data.a), 1);
	data.disorder = ft_disorder(&data);
	if (!ft_is_sorted(data.a))
		ft_select_strategy(strategy, &data);
	if (bench)
		ft_bench(&data, strategy);
	ft_lstclear(&data.a);
	ft_lstclear(&data.b);
	return (0);
}
