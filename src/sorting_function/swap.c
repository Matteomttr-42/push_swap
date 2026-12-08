/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:44:45 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/08 14:52:39 by mamatter         ###   ########.fr       */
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
		ft_dprintf(1, "%s\n", lst_char);
		ft_save(lst_char, lst_arg);
	}
	return ;
}

void	dual_swap(t_list **a, t_list **b, t_count *lst_arg)
{
	swap(a, NULL, lst_arg);
	swap(b, NULL, lst_arg);
	ft_dprintf(1, "ss\n");
	ft_save("ss", lst_arg);
	return ;
}
