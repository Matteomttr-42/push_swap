/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:06:25 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/03 11:43:59 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

void	push(t_list **add, t_list **taken, char *lst_char, t_count *lst_arg)
{
	t_list	*tmp;

	if (!*taken)
		return ;
	tmp = *taken;
	*taken = (*taken)->next;
	tmp->next = *add;
	*add = tmp;
	if (!lst_arg->count_only)
		ft_dprintf(1, "%s\n", lst_char);
	ft_save(lst_char, lst_arg);
	return ;
}

// #include <stdio.h>
// #include <stdbool.h>
//
// int	main(void)
// {
// t_list	c = {30, NULL};
// t_list	b = {20, &c};
// t_list	a = {10, &b};
// t_list	*lst = &a;
//
//
// t_list	c2 = {70, NULL};
// t_list	b2 = {60, &c2};
// t_list	a2 = {50, &b2};
// t_list	*lst2 = &a2;
//
//
// push(&lst, &lst2);
//
// while (lst)
// {
// printf("%d, ", lst->nbr);
// lst = lst->next;
// if (!lst)
// printf("NULL");
// }
// printf("\n");
// while (lst2)
// {
// printf("%d, ", lst2->nbr);
// lst2 = lst2->next;
// if (!lst2)
// printf("NULL");
// }
// return (0);
// }
