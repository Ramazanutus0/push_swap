/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int	*a;
	int	*b;
	int	sz[2];
	int	total;

	if (argc < 2)
		return (0);
	total = count_all_tokens(argc, argv);
	if (total <= 0)
		error_exit(NULL, NULL);
	a = malloc(sizeof(int) * total);
	b = malloc(sizeof(int) * total);
	if (!a || !b)
		error_exit(a, b);
	if (!parse_args(argc, argv, a) || has_duplicates(a, total))
		error_exit(a, b);
	sz[0] = total;
	sz[1] = 0;
	if (!is_sorted(a, sz[0]))
		push_swap_sort(a, b, sz);
	free(a);
	free(b);
	return (0);
}
