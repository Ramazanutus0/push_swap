/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_moves.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	finish_rotations(int *a, int *b, int *sz, int *cost)
{
	while (cost[0] > 0)
	{
		op_ra(a, sz[0], 1);
		cost[0]--;
	}
	while (cost[0] < 0)
	{
		op_rra(a, sz[0], 1);
		cost[0]++;
	}
	while (cost[1] > 0)
	{
		op_rb(b, sz[1], 1);
		cost[1]--;
	}
	while (cost[1] < 0)
	{
		op_rrb(b, sz[1], 1);
		cost[1]++;
	}
}

void	push_cheapest_to_b(int *a, int *b, int *sz)
{
	int	i;
	int	best_tot;
	int	best[2];
	int	cur[2];

	best_tot = INT_MAX;
	i = 0;
	while (i < sz[0])
	{
		cur[0] = get_rot_cost(i, sz[0]);
		cur[1] = get_rot_cost(target_in_b(a[i], b, sz[1]), sz[1]);
		if (calc_total_cost(cur[0], cur[1]) < best_tot)
		{
			best_tot = calc_total_cost(cur[0], cur[1]);
			best[0] = cur[0];
			best[1] = cur[1];
		}
		i++;
	}
	exec_rotations(a, b, sz, best);
	op_pb(a, b, sz);
}

void	push_cheapest_to_a(int *a, int *b, int *sz)
{
	int	i;
	int	best_tot;
	int	best[2];
	int	cur[2];

	best_tot = INT_MAX;
	i = 0;
	while (i < sz[1])
	{
		cur[1] = get_rot_cost(i, sz[1]);
		cur[0] = get_rot_cost(target_in_a(b[i], a, sz[0]), sz[0]);
		if (calc_total_cost(cur[0], cur[1]) < best_tot)
		{
			best_tot = calc_total_cost(cur[0], cur[1]);
			best[0] = cur[0];
			best[1] = cur[1];
		}
		i++;
	}
	exec_rotations(a, b, sz, best);
	op_pa(a, b, sz);
}
