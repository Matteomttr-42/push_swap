/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:38:25 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/03 11:44:13 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

void	rotate(t_list **lst, char *lst_char, t_count *lst_arg)
{
	t_list	*tmp;

	tmp = *lst;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = *lst;
	*lst = (*lst)->next;
	tmp->next->next = NULL;
	if (lst_char)
	{
		if (!lst_arg->count_only)
			ft_dprintf(1, "%s\n", lst_char);
		ft_save(lst_char, lst_arg);
	}
	return ;
}

void	dual_rotate(t_list **a, t_list **b, t_count *lst_arg)
{
	rotate(a, NULL, lst_arg);
	rotate(b, NULL, lst_arg);
	if (!lst_arg->count_only)
		ft_dprintf(1, "rr\n");
	ft_save("rr", lst_arg);
	return ;
}

void	reverse_rotate(t_list **lst, char *lst_char, t_count *lst_arg)
{
	t_list	*tmp;

	tmp = *lst;
	while (tmp->next->next)
		tmp = tmp->next;
	tmp->next->next = *lst;
	*lst = tmp->next;
	tmp->next = NULL;
	if (lst_char)
	{
		if (!lst_arg->count_only)
			ft_dprintf(1, "%s\n", lst_char);
		ft_save(lst_char, lst_arg);
	}
	return ;
}

void	dual_reverse_rotate(t_list **a, t_list **b, t_count *lst_arg)
{
	reverse_rotate(a, NULL, lst_arg);
	reverse_rotate(b, NULL, lst_arg);
	if (!lst_arg->count_only)
		ft_dprintf(1, "rrr\n");
	ft_save("rrr", lst_arg);
	return ;
}

// #include <stdio.h>
// int	main(void)
// {
// t_list	e = {50, NULL};
// t_list	d = {40, &e};
// t_list	c = {30, &d};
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
// dual_reverse_rotate(&lst, &lst2);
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
