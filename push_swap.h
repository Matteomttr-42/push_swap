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
# include "src/libft/printf/ft_dprintf.h"
# include <stddef.h>
# include <stdlib.h>
# include <stdbool.h>

char		*ft_sort(const char *f, t_list **sk_a, t_list **sk_b, float *d);
t_list		*get_tab(int argc, char **argv, char **flag, bool *bench_flag);
char		*swap(t_list **lst, char *lst_char, char *lst_arg);
char		*dual_swap(t_list **a, t_list **b, char *lst_arg);
char		*push(t_list **add, t_list **taken, char *lst_char, char *lst_arg);
char		*rotate(t_list **lst, char *lst_char, char *lst_arg);
char		*dual_rotate(t_list **a, t_list **b, char *lst_arg);
char		*reverse_rotate(t_list **lst, char *lst_char, char *lst_arg);
char		*dual_reverse_rotate(t_list **a, t_list **b, char *lst_arg);
char		*ft_save(char *lst_char, char *lst);
int			lst_is_sort(t_list *lst);
void		print_lst(t_list *lst);
long int	take_less(t_list *tmp);
long int	take_more(t_list *tmp);
char		*selection_sort(t_list **lst, t_list **lst2, char *lst_arg);
char		*chunk_based_sorting(t_list **a, t_list **b, char *lst_arg);
void		ft_bench(char **lst_arg, char *flag, float disorder);
char		*radix_sort_adaptation(t_list **a, t_list **b, char *lst_arg);

#endif
