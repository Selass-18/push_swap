/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:30:16 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/23 14:28:15 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	ft_sa(t_data *d)
{
	ft_swap(&d->a);
	d->sa++;
	write(1, "sa\n", 3);
}

void	ft_sb(t_data *d)
{
	ft_swap(&d->b);
	d->sb++;
	write(1, "sb\n", 3);
}

void	ft_ss(t_data *d)
{
	ft_swap(&d->a);
	ft_swap(&d->b);
	d->ss++;
	write(1, "ss\n", 3);
}
