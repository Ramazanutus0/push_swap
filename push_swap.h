/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

int		count_all_tokens(int argc, char **argv);
int		parse_args(int argc, char **argv, int *a);
int		has_duplicates(int *a, int n);

void	op_sa(int *a, int na);
void	op_pa(int *a, int *b, int *sz);
void	op_pb(int *a, int *b, int *sz);
void	op_ra(int *a, int na, int print);
void	op_rb(int *b, int nb, int print);
void	op_rr(int *a, int *b, int *sz);
void	op_rra(int *a, int na, int print);
void	op_rrb(int *b, int nb, int print);
void	op_rrr(int *a, int *b, int *sz);

int		is_sorted(int *a, int n);
void	sort_three(int *a, int na);
void	push_swap_sort(int *a, int *b, int *sz);

int		target_in_b(int val, int *b, int nb);
int		target_in_a(int val, int *a, int na);
int		get_rot_cost(int idx, int size);
int		calc_total_cost(int ca, int cb);
void	exec_rotations(int *a, int *b, int *sz, int *cost);

void	push_cheapest_to_b(int *a, int *b, int *sz);
void	push_cheapest_to_a(int *a, int *b, int *sz);
void	finish_rotations(int *a, int *b, int *sz, int *cost);
int		ft_abs(int n);
int		ft_max(int x, int y);
int		is_space(char c);
void	error_exit(int *a, int *b);

#endif
