/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(int *a, int n)
{
	int	i;

	i = 0;
	while (i < n - 1)
	{
		if (a[i] > a[i + 1])
			return (0);
		i++;
	}
	return (1);
}

void	sort_three(int *a, int na)
{
	int	max_i;
	int	i;

	if (na < 2)
		return ;
	if (na == 2)
	{
		if (a[0] > a[1])
			op_sa(a, na);
		return ;
	}
	max_i = 0;
	i = 1;
	while (i < na)
	{
		if (a[i] > a[max_i])
			max_i = i;
		i++;
	}
	if (max_i == 0)
		op_ra(a, na, 1);
	else if (max_i == 1)
		op_rra(a, na, 1);
	if (a[0] > a[1])
		op_sa(a, na);
}

static void	rotate_min_to_top(int *a, int *b, int *sz)
{
	int	min_i;
	int	i;
	int	cost[2];

	min_i = 0;
	i = 1;
	while (i < sz[0])
	{
		if (a[i] < a[min_i])
			min_i = i;
		i++;
	}
	cost[0] = get_rot_cost(min_i, sz[0]);
	cost[1] = 0;
	exec_rotations(a, b, sz, cost);
}

void	push_swap_sort(int *a, int *b, int *sz)
{
	if (sz[0] <= 3)
	{
		sort_three(a, sz[0]);
		return ;
	}
	op_pb(a, b, sz);
	if (sz[0] > 3)
		op_pb(a, b, sz);
	while (sz[0] > 3)
		push_cheapest_to_b(a, b, sz);
	sort_three(a, sz[0]);
	while (sz[1] > 0)
		push_cheapest_to_a(a, b, sz);
	rotate_min_to_top(a, b, sz);
}
