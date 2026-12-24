/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:23:59 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/23 14:39:26 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_node **src, t_node **dst)
{
	t_node	*first_src;
	t_node	*second_src;

	if (!src || !*src || !dst)
		return ;
	first_src = *src;
	second_src = first_src->next;
	first_src->next = *dst;
	*dst = first_src;
	*src = second_src;
}

void	ft_pa(t_data *d)
{
	ft_push(&d->b, &d->a);
	d->pa++;
	write(1, "pa\n", 3);
}

void	ft_pb(t_data *d)
{
	ft_push(&d->a, &d->b);
	d->pb++;
	write(1, "pb\n", 3);
}
