/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turk.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	target_in_b(int val, int *b, int nb)
{
	int		i;
	int		best_idx;
	int		max_idx;
	long	best_val;

	best_idx = -1;
	max_idx = 0;
	best_val = LONG_MIN;
	i = 0;
	while (i < nb)
	{
		if (b[i] > b[max_idx])
			max_idx = i;
		if (b[i] < val && (long)b[i] > best_val)
		{
			best_val = b[i];
			best_idx = i;
		}
		i++;
	}
	if (best_idx == -1)
		return (max_idx);
	return (best_idx);
}

int	target_in_a(int val, int *a, int na)
{
	int		i;
	int		best_idx;
	int		min_idx;
	long	best_val;

	best_idx = -1;
	min_idx = 0;
	best_val = LONG_MAX;
	i = 0;
	while (i < na)
	{
		if (a[i] < a[min_idx])
			min_idx = i;
		if (a[i] > val && (long)a[i] < best_val)
		{
			best_val = a[i];
			best_idx = i;
		}
		i++;
	}
	if (best_idx == -1)
		return (min_idx);
	return (best_idx);
}

int	get_rot_cost(int idx, int size)
{
	if (idx <= size / 2)
		return (idx);
	return (idx - size);
}

int	calc_total_cost(int ca, int cb)
{
	if (ca >= 0 && cb >= 0)
		return (ft_max(ca, cb));
	if (ca <= 0 && cb <= 0)
		return (ft_max(-ca, -cb));
	return (ft_abs(ca) + ft_abs(cb));
}

void	exec_rotations(int *a, int *b, int *sz, int *cost)
{
	while (cost[0] > 0 && cost[1] > 0)
	{
		op_rr(a, b, sz);
		cost[0]--;
		cost[1]--;
	}
	while (cost[0] < 0 && cost[1] < 0)
	{
		op_rrr(a, b, sz);
		cost[0]++;
		cost[1]++;
	}
	finish_rotations(a, b, sz, cost);
}
