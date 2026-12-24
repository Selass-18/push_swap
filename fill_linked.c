/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_linked.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:51:37 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/23 13:19:43 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_clear_nul(t_node **stack)
{
	ft_lstclear(stack);
	write(2, "Error\n", 6);
}

t_node	*ft_fill(int argc, char **argv)
{
	int		i;
	long	temp;
	t_node	*current;
	t_node	*stack;

	i = 1;
	stack = NULL;
	while (i < argc)
	{
		temp = ft_atoi(argv[i]);
		if (temp == ERROR)
		{
			ft_clear_nul(&stack);
			return (NULL);
		}
		current = ft_lstnew(temp);
		if (!current)
		{
			ft_clear_nul(&stack);
			return (NULL);
		}
		ft_lstadd_back(&stack, current);
		i++;
	}
	return (stack);
}
