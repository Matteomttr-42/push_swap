/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:30:31 by qumessen          #+#    #+#             */
/*   Updated: 2026/11/30 17:17:59 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"
#include <stdio.h>
#include <stdbool.h>

size_t	long_sort(t_list **a, t_list **b, long int less)
{
	size_t	count;
	t_list	*tmp;

	count = 0;
	tmp = *a;
	if (less > 0)
	{
		while (less--)
			count += rotate(a);
	}
	else
	{
		less = less *-1;
		while (less--)
			count += rotate(a);
	}
	count += push(b, a);
	return (count);
}

size_t	selection_sort(t_list **a, t_list **b)
{
	size_t	count;
	t_list	*tmp;

	count = 0;
	tmp = *a;
	while ((*a)->next->next != NULL)
		count += long_sort(a, b, take_less(*a));
	if ((*a)->content > (*a)->next->content)
		count += swap(a);
	while ((*b)->next != NULL)
		count += push(a, b);
	return (count);
}

int	main(void)
{
	t_list	n10 = {NULL, 150, NULL};
	t_list	n9 = {NULL, 100, &n10};
	t_list	n8 = {NULL, 50, &n9};
	t_list	n7 = {NULL, 80, &n8};
	t_list	n6 = {NULL, 20, &n7};
	t_list	n5 = {NULL, 90, &n6};
	t_list	n4 = {NULL, 70, &n5};
	t_list	n3 = {NULL, 10, &n4};
	t_list	n2 = {NULL, 30, &n3};
	t_list	n1 = {NULL, 40, &n2};
	t_list	*a = &n1;
	t_list *b;
	b = malloc(sizeof(t_list) * 100);
	printf("COUNT : [%zu]\n", selection_sort(&a, &b));
	print_lst(a);
	return (0);
}
