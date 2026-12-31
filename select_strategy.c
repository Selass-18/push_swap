/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   select_strategy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 11:36:59 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/31 11:43:04 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_3(t_data *data)
{
	int	first;
	int	second;
	int	third;

	first = data->a->value;
	second = data->a->next->value;
	third = data->a->next->next->value;
	if (first < third && third < second)
	{
		ft_sa(data);
		ft_ra(data);
	}
	else if (second < first && first < third)
		ft_sa(data);
	else if (second < third && third < first)
		ft_ra(data);
	else if (third < first && first < second)
		ft_rra(data);
	else if (third < second && second < first)
	{
		ft_sa(data);
		ft_rra(data);
	}
}

void	ft_sort_5(t_data *data)
{
	int	i;
	int	pos;

	i = 0;
	while (i < 2)
	{
		pos = ft_min_pos(data->a);
		ft_bring_top(data, pos);
		ft_pb(data);
		i++;
	}
	ft_sort_3(data);
	i = 0;
	while (i < 2)
	{
		ft_pa(data);
		i++;
	}
}

void	ft_adaptive_sort(t_data *data)
{
	int	i;

	i = ft_lstsize(data->a);
	if (i == 2)
		ft_sa(data);
	else if (i == 3)
		ft_sort_3(data);
	else if (i == 5)
		ft_sort_5(data);
	else if (data->disorder < 0.2)
		ft_selection_sort(data);
	else if (data->disorder < 0.5)
		ft_medium_sort(data);
	else
		ft_medium_sort(data);
}

void	ft_select_strategy(int strategy, t_data *data)
{
	int	size;

	size = ft_lstsize(data->a);
	if (size == 2)
		ft_sa(data);
	else if (size == 3)
		ft_sort_3(data);
	else if (size == 4 || size == 5)
		ft_sort_5(data);
	else if (strategy == SIMPLE)
		ft_selection_sort(data);
	else if (strategy == MEDIUM)
		ft_medium_sort(data);
	else
		ft_adaptive_sort(data);
}
