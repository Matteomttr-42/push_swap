/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 08:58:02 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/02 16:06:12 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "src/libft/libft.h"
# include "src/libft/printf/ft_dprintf.h"
# include <stdbool.h>
# include <stddef.h>
# include <stdlib.h>

typedef struct s_count
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}			t_count;

t_count		*ft_sort(const char *f, t_list **sk_a, t_list **sk_b, float *d);
t_list		*get_tab(int argc, char **argv, char **flag, bool *bench_flag);
t_count		*swap(t_list **lst, char *lst_char, t_count *lst_arg);
t_count		*dual_swap(t_list **a, t_list **b, t_count *lst_arg);
t_count		*push(t_list **add, t_list **taken, char *lst_char,
				t_count *lst_arg);
t_count		*rotate(t_list **lst, char *lst_char, t_count *lst_arg);
t_count		*dual_rotate(t_list **a, t_list **b, t_count *lst_arg);
t_count		*reverse_rotate(t_list **lst, char *lst_char, t_count *lst_arg);
t_count		*dual_reverse_rotate(t_list **a, t_list **b, t_count *lst_arg);
t_count		*ft_save(char *lst_char, t_count *lst);
int			lst_is_sort(t_list *lst);
void		print_lst(t_list *lst);
long int	take_less(t_list *tmp);
int			take_more(t_list *tmp);
t_count		*selection_sort(t_list **lst, t_list **lst2, t_count *lst_arg);
t_count		*chunk_based_sorting(t_list **a, t_list **b, t_count *lst_arg);
void		ft_bench(t_count *lst_arg, char *flag, float disorder);
t_count		*radix_sort_adaptation(t_list **a, t_list **b, t_count *lst_arg);

#endif
