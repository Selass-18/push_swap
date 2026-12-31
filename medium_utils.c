/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 11:08:28 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/31 11:57:58 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_max_pos(t_node *b)
{
	int		max_value;
	int		max_index;
	int		index;
	t_node	*current;

	if (!b)
		return (0);
	current = b;
	max_value = current->value;
	max_index = 0;
	index = 0;
	while (current != NULL)
	{
		if (max_value < current->value)
		{
			max_value = current->value;
			max_index = index;
		}
		index++;
		current = current->next;
	}
	return (max_index);
}

int	chunk_size(t_node *a)
{
	int	size;
	int	i;

	size = ft_lstsize(a);
	i = 0;
	while ((i + 1) * (i + 1) <= size)
		i++;
	return (i * 3 / 2);
}

void	ft_bring_top_b(t_data *d, int pos)
{
	int	size;
	int	i;

	size = ft_lstsize(d->b);
	i = 0;
	if (size - pos < pos)
	{
		while (i < size - pos)
		{
			ft_rrb(d);
			i++;
		}
	}
	else
	{
		while (i < pos)
		{
			ft_rb(d);
			i++;
		}
	}
}
