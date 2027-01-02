/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/02 09:53:40 by idaitihy          #+#    #+#             */
/*   Updated: 2027/01/02 09:54:43 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	medium(t_data *data)
{
	int	size;

	if (ft_is_sorted(data->a) == 1)
		return ;
	size = ft_lstsize(data->a);
	ft_indexing(data->a);
	push_to_b(data, size);
	push_back(data);
}
