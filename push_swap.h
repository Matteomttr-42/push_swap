/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 08:58:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/11/29 14:07:48 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "src/libft/libft.h"
# include "src/libft/printf/ft_printf.h"
# include <stddef.h>
# include <stdlib.h>
# include <stdbool.h>

size_t		redirect(char *flag, t_list **sk_a, t_list **sk_b);
t_list		*get_tab(int argc, char **argv, char **flag, bool *bench_flag);
int			swap(t_list **lst, char lst_char);
int			dual_swap(t_list **a, t_list **b);
int			push(t_list **add, t_list **taken, char lst);
int			rotate(t_list **lst, char lst_char);
int			dual_rotate(t_list **a, t_list **b);
int			reverse_rotate(t_list **lst, char lst_char);
int			dual_reverse_rotate(t_list **a, t_list **b);
int			lst_is_sort(t_list *lst);
void		print_lst(t_list *lst);
long int	take_less(t_list *tmp);
long int	take_more(t_list *tmp);
size_t		selection_sort(t_list **lst, t_list **lst2);
size_t		chunk_based_sorting(t_list **a, t_list **b);
//size_t		radix_sort_adaptation(t_list **a, t_list **b);

#endif
