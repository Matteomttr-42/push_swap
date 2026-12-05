/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:44:45 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/05 15:42:56 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	swap(t_list **lst, char *lst_char, t_count *lst_arg)
{
	t_list	*tmp;

	tmp = *lst;
	*lst = (*lst)->next;
	tmp->next = (*lst)->next;
	(*lst)->next = tmp;
	if (lst_char)
	{
		if (!lst_arg->count_only)
			ft_dprintf(1, "%s\n", lst_char);
		ft_save(lst_char, lst_arg);
	}
	return ;
}

void	dual_swap(t_list **a, t_list **b, t_count *lst_arg)
{
	swap(a, NULL, lst_arg);
	swap(b, NULL, lst_arg);
	if (!lst_arg->count_only)
		ft_dprintf(1, "ss\n");
	ft_save("ss", lst_arg);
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
// t_list	c2 = {30, NULL};
// t_list	b2 = {20, &c2};
// t_list	a2 = {10, &b2};
// t_list	*lst2 = &a2;
// swap(&lst);
// swap(&lst2);
// dual_swap(&lst, &lst2)
// while (true)
// {
// printf("%d, ", lst->nbr);
// lst = lst->next;
// if (lst->next == NULL)
// {
// printf("%d, ", lst->nbr);
// printf("NULL");
// break ;
// }
// }
// printf("\n");
// while (true)
// {
// printf("%d, ", lst2->nbr);
// lst2 = lst2->next;
// if (lst2->next == NULL)
// {
// printf("%d, ", lst2->nbr);
// printf("NULL");
// break ;
// }
// }
// return (0);
// }
