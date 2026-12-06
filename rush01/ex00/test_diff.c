/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_diff.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/17 17:33:19 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/18 04:21:27 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		test_diff_line(int **table, int y, int x)
{
	int		i;

	i = 1;
	write(1, "diff_line\n", 10);
	while (i <= x)
	{
		if (table[y][i] == table[y][x] && i != x)
			return (0);
		i++;
	}
	return (1);
}

int		test_diff_column(int **table, int y, int x)
{
	int		i;

	i = 1;
	write(1, "diff_column\n", 10);
	while (i <= y)
	{
		if (table[i][x] == table[y][x] && i != y)
			return (0);
		i++;
	}
	return (1);
}
