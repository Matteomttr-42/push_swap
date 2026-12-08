/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:38:25 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/08 14:45:47 by mamatter         ###   ########.fr       */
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
		ft_dprintf(1, "%s\n", lst_char);
		ft_save(lst_char, lst_arg);
	}
	return ;
}

void	dual_rotate(t_list **a, t_list **b, t_count *lst_arg)
{
	rotate(a, NULL, lst_arg);
	rotate(b, NULL, lst_arg);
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
		ft_dprintf(1, "%s\n", lst_char);
		ft_save(lst_char, lst_arg);
	}
	return ;
}

void	dual_reverse_rotate(t_list **a, t_list **b, t_count *lst_arg)
{
	reverse_rotate(a, NULL, lst_arg);
	reverse_rotate(b, NULL, lst_arg);
	ft_dprintf(1, "rrr\n");
	ft_save("rrr", lst_arg);
	return ;
}
