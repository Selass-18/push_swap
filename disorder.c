/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 10:02:20 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/24 10:02:23 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(t_node *a)
{
	t_node	*s1;
	t_node	*s2;
	double	disorder;
	int		total_p;
	int		mistakes;

	if (!a || !a->next)
		return (0);
	s1 = a;
	total_p = 0;
	mistakes = 0;
	while (s1 != NULL)
	{
		s2 = s1->next;
		while (s2 != NULL)
		{
			if (s2->value < s1->value)
				mistakes++;
			total_p++;
			s2 = s2->next;
		}
		s1 = s1->next;
	}
	disorder = (double)mistakes / total_p;
	return (disorder);
}
