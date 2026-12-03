/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort_adaptation.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:05:39 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/03 11:40:46 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

unsigned int	ft_bit_index_max(t_list *a)
{
	unsigned int	bit_count;
	unsigned int	max_index;

	bit_count = 0;
	max_index = ft_lstsize(a) - 1;
	while (max_index > 0)
	{
		max_index = max_index >> 1;
		bit_count++;
	}
	return (bit_count);
}

void	assign_index(t_list **a)
{
	t_list	*current;
	t_list	*tmp;

	current = *a;
	while (current)
	{
		current->index = 0;
		tmp = *a;
		while (tmp)
		{
			if (tmp->content < current->content)
				current->index++;
			tmp = tmp->next;
		}
		current = current->next;
	}
}

void	radix_sort_adaptation(t_list **a, t_list **b, t_count *lst_arg)
{
	const unsigned int	bit_index_max = ft_bit_index_max(*a);
	unsigned int		bit_index;
	size_t				count;
	int					size_of_a;

	count = 0;
	bit_index = 0;
	assign_index(a);
	if (ft_lstsize(*a) == 2 && (*a)->content > (*a)->next->content)
		rotate(a, "ra", lst_arg);
	while (bit_index < bit_index_max && ft_lstsize(*a) > 1)
	{
		size_of_a = ft_lstsize(*a);
		while (size_of_a--)
		{
			if (((*a)->index >> bit_index & 1) == 0)
				push(b, a, "pb", lst_arg);
			else
				rotate(a, "ra", lst_arg);
		}
		while (*b)
			push(a, b, "pa", lst_arg);
		bit_index++;
	}
	return ;
}
