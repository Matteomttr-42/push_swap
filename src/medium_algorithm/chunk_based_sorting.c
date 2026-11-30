/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based_sorting.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:05:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/11/30 16:53:51 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"
#include <stdio.h>

unsigned int	ft_sqrt(unsigned int nb)
{
	unsigned int	i;

	i = 1;
	if (nb == 1)
		return (1);
	if (nb == 0)
		return (0);
	while (i <= nb / i)
		i++;
	return (i - 1);
}

void	assign_index(t_list *a)
{
	t_list	*current;
	t_list	*tmp;

	current = a;
	while (current)
	{
		current->index = 0;
		tmp = a;
		while (tmp)
		{
			if (tmp->content < current->content)
				current->index++;
			tmp = tmp->next;
		}
		current = current->next;
	}
}
size_t	sorting_by_chunk(t_list **a, t_list **b)
{
	size_t			count;
	unsigned int	size;
	unsigned int	chunk_count;
	unsigned int	i;
	unsigned int	pushed;

	i = 0;
	count = 0;
	pushed = 0;
	size = ft_lstsize(*a);
	chunk_count = ft_sqrt(size);
	while (i < chunk_count)
	{
		if ((*a)->index >= (int)(i * size / chunk_count)
			&& (*a)->index < (int)((i + 1) * size / chunk_count))
		{
			count += push(b, a);
			pushed++;
		}
		else
			count += rotate(a);
		if (pushed == (i + 1) * size / chunk_count)
			i++;
	}
	return (count);
}

size_t	chunk_based_sorting(t_list **a, t_list **b)
{
	size_t	count;
	t_list	*tmp;
	int	more;
	int	more_tmp;

	tmp = *b;

	assign_index(*a);
	count =	sorting_by_chunk(a, b);
	while (*b)
	{
		more = take_more(*b);
		more_tmp = more;
		while (more > 0)
		{
			count += rotate(b);
			more--;
		}
		while (more < 0)
		{
			more += ft_lstsize(*b);
			count += reverse_rotate(b);
			more++;
		}
		count += push(a, b);
	}
	return (count);
}

int	main(void)
{
	t_list	n10 = {NULL, 60, 0, NULL};
	t_list	n9 = {NULL, 100, 0, &n10};
	t_list	n8 = {NULL, 50, 0, &n9};
	t_list	n7 = {NULL, 80, 0, &n8};
	t_list	n6 = {NULL, -20, 0, &n7};
	t_list	n5 = {NULL, 90, 0, &n6};
	t_list	n4 = {NULL, 70, 0, &n5};
	t_list	n3 = {NULL, 10, 0, &n4};
	t_list	n2 = {NULL, 30, 0, &n3};
	t_list	n1 = {NULL, 40, 0, &n2};
	t_list	*a = &n1;
	t_list *b;
	b = malloc(sizeof(t_list) * 100);
	printf("COUNT : [%zu]\n", chunk_based_sorting(&a, &b));
	print_lst(a);
	return (0);
}
