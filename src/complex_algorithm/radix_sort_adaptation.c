/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort_adaptation.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:05:39 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/01 18:28:26 by qumessen         ###   ########.fr       */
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
		current->index = 1;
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

int	ft_rank_have_bit0(t_list *a, unsigned int bit_index)
{
	t_list	*tmp;

	tmp = a;
	while (tmp)
	{
		if ((tmp->index >> bit_index & 1) == 0)
			return(1);
		tmp = tmp->next;
	}
	return (0);
}

size_t	radix_sort_adaptation(t_list **a, t_list **b)
{
	const unsigned int	bit_index_max = ft_bit_index_max(*a);
	unsigned int	bit_index;
	size_t	count;

	count = 0;
	bit_index = 0;
	assign_index(a);
	while (bit_index < bit_index_max)
	{
		while (ft_rank_have_bit0(*a, bit_index))
		{
			if (((*a)->index >> bit_index & 1) == 0)
				count += push(b, a, 'b');
			else
				count += rotate(a, 'a');
		}
		while ((*b)->next)
			count += push(a, b, 'a');
		bit_index++;
	}
	return (count);
}

// #include <stdio.h>
// int	main(void)
// {
	// t_list	n10 = {NULL, 0, 90, NULL};
	// t_list	n9 = {NULL, 0, 40, &n10};
	// t_list	n8 = {NULL, 0, 60, &n9};
	// t_list	n7 = {NULL, 0, 70, &n8};
	// t_list	n6 = {NULL, 0, 100, &n7};
	// t_list	n5 = {NULL, 0, 20, &n6};
	// t_list	n4 = {NULL, 0, 80, &n5};
	// t_list	n3 = {NULL, 0, 10, &n4};
	// t_list	n2 = {NULL, 0, 30, &n3};
	// t_list	n1 = {NULL, 0, 50, &n2};
	// t_list	*a = &n1;
	// t_list	b1 = {NULL, 0, 0, NULL};
	// t_list *b;
	// b = &b1;
	// printf("COUNT : [%zu]\n", radix_sort_adaptation(&a, &b));
	// print_lst(a);
	// return (0);
// }
