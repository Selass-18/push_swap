/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 10:20:37 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/31 11:07:46 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h> 

#include "push_swap.h"

void	ft_set_index(t_node *a)
{
	t_node	*current;
	t_node	*check;
	int		count;

	current = a;
	while (current != NULL)
	{
		count = 0;
		check = a;
		while (check != NULL)
		{
			if (current->value > check->value)
				count++;
			check = check->next;
		}
		current->index = count;
		current = current->next;
	}
}

static void	sort_and_push_b(t_data *data)
{
	int	pos;

	while (data->b != NULL)
	{
		pos = ft_max_pos(data->b);
		ft_bring_top_b(data, pos);
		ft_pa(data);
	}
}

void	ft_medium_sort(t_data *data)
{
	int	limit;
	int	pushed;
	int	chunk;

	pushed = 0;
	ft_set_index(data->a);
	chunk = chunk_size(data->a);
	limit = chunk;
	while (data->a != NULL)
	{
		if (data->a->index < limit)
		{
			ft_pb(data);
			pushed++;
		}
		else
			ft_ra(data);
		if (pushed == limit)
			limit = limit + chunk;
	}
	sort_and_push_b(data);
}
