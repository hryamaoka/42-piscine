/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_view.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/17 17:33:19 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/18 02:23:44 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		test_leftright(int **table, int y, int x)
{
	int		i;
	int		count;
	int		max;

	i = 1;
	count = 0;
	max = 0;
	write(1, "leftright\n", 10);
	while (i <= x)
	{
		if (table[y][i] > max)
		{
			max = table[y][i];
			count++;
		}
		i++;
	}
	if (x == 4)
		return (count == table[y][0] ? 1 : 0);
	return (count <= table[y][0] ? 1 : 0);
}

int		test_updown(int **table, int y, int x)
{
	int		i;
	int		count;
	int		max;

	i = 1;
	count = 0;
	max = 0;
	write(1, "test_updown\n", 10);
	while (i <= y)
	{
		if (table[i][x] > max)
		{
			max = table[i][x];
			count++;
		}
		i++;
	}
	if (y == 4)
		return (count == table[0][x] ? 1 : 0);
	return (count <= table[0][x] ? 1 : 0);
}

int		test_rightleft(int **table, int y, int x)
{
	int		i;
	int		count;
	int		max;

	(void)x;
	i = 4;
	count = 0;
	max = 0;
	write(1, "rightleft\n", 10);
	while (i >= 1)
	{
		if (table[y][i] > max)
		{
			max = table[y][i];
			count++;
		}
		i--;
	}
	return (count == table[y][5] ? 1 : 0);
}

int		test_downup(int **table, int y, int x)
{
	int		i;
	int		count;
	int		max;

	(void)y;
	i = 4;
	count = 0;
	max = 0;
	write(1, "downup\n", 10);
	while (i >= 1)
	{
		if (table[i][x] > max)
		{
			max = table[i][x];
			count++;
		}
		i--;
	}
	return (count == table[5][x] ? 1 : 0);
}
