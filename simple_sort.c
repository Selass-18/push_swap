/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 09:50:24 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/25 09:52:00 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_min_pos(t_node *a)
{
	t_node	*current;
	int		min_pos;
	int		index;
	int		small_index;

	if (!a)
		return (0);
	current = a;
	index = 0;
	small_index = 0;
	min_pos = current->value;
	while (current != NULL)
	{
		if (min_pos > current->value)
		{
			min_pos = current->value;
			small_index = index;
		}
		index++;
		current = current->next;
	}
	return (small_index);
}

void	ft_bring_top(t_data *d, int pos)
{
	int	size;
	int	i;

	size = ft_lstsize(d->a);
	i = 0;
	if (size - pos < pos)
	{
		while (i < size - pos)
		{
			ft_rra(d);
			i++;
		}
	}
	else
	{
		while (i < pos)
		{
			ft_ra(d);
			i++;
		}
	}
}

void	ft_selection_sort(t_data *d)
{
	int	pos;

	while (d->a != NULL)
	{
		pos = ft_min_pos(d->a);
		ft_bring_top(d, pos);
		ft_pb(d);
	}
	while (d->b != NULL)
		ft_pa(d);
}
