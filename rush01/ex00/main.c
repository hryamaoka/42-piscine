/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/17 17:33:19 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/18 22:41:04 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "rush01.h"

#define INVALID 0
void	solve(int **arr);

void	print_table(int **table, int size)
{
	int		i;
	int		j;
	char 	c;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			c = table[i][j] + '0';
			write(1, &c, 1);
			if ((j + 1) % size == 0)
				write(1, "\n", 1);
			else
				write(1, " ", 1);
			j++;
		}
		i++;
	}
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;

	while ('\0' != str[i])
	{
		i++;
	}
	return (i);
}

int	is_valid(char *str, int len)
{
	int	i;

	i = 0;

	if ('\0' == str[i] || 31 != len)
	{
		return (0);
	}
		
	while ('\0' != str[i])
	{
		if ('0' <= str[i] && str[i] <= '9' && i % 2 == 0)
			i++;
		else if(' ' == str[i] && i % 2 == 1)
			i++;
		else
			return (0);		
	}
	return (1);
}

int		*save_views(int *tmp_views, char *str, int size)
{
	int		i;
	int		j;
	int views_cnt;
	
	i = 0;
	views_cnt = 0;
	tmp_views = malloc(sizeof(int *) * size * size);
	while ('\0' != str[i])
	{	
		if ('0' <= str[i] && str[i] <= '9' && i % 2 == 0)
		{
			tmp_views[views_cnt++] = str[i] - '0';
		}
		i++;
	}

	return (tmp_views);
}

int	**create_views(int **views, int *tmp_views, int size)
{
	int		i;
	int		j;
	int k;
	i = 0;
	views = malloc(sizeof(int *) * size);
	while (i < size)
	{
		j = 0;
		views[i] = malloc(sizeof(int) * size);
		while (j < size)
		{
			views[i][j] = *tmp_views++;
			j++;
		}
		i++;
	}
	return (views);
}

int	**create_table(int **table, int size)
{
	int		i;
	int		j;
	
	i = 0;
	table = malloc(sizeof(int *) * size);
	while (i < size)
	{
		j = 0;
		table[i] = malloc(sizeof(int) * size);
		while (j < size)
		{
			table[i][j] = 0;
			j++;
		}
		i++;
	}
	return (table);
}

void method1(int **table, int **views, int size)
{
	int i;

	i = 0;
	while (i < size)
	{
		if (1 == views[0][i])
			table[0][i] = size;
		if (1 == views[1][i])
			table[size - 1][i] = size;
		if (1 == views[2][i])
			table[i][0] = size;
		if (1 == views[3][i])
			table[i][size - 1] = size;
		i++;
	}
}			
	
int is_row_line_valid(int **table, int y_pos, int x_pos)
{
	int i;

	i = 0;
	
	while (i <= x_pos)
	{
		if (table[y_pos][i] == table[y_pos][x_pos] && i != x_pos)
			return (0);
		i++;	
	}

	return (1);

}


int is_col_line_valid(int **table, int y_pos, int x_pos)
{
	int i;

	i = 0;
	
	while (i <= y_pos)
	{
		if (table[i][x_pos] == table[y_pos][x_pos] && i != y_pos)
			return (0);
		i++;	
	}

	return (1);
}


int is_up_view_valid(int **table, int *views, int y_pos, int x_pos)
{
	int i;
	int view_cnt;
	int max_len;
		
	i = 0;
	view_cnt = 0;
	max_len = 0;
	while (i <= y_pos)
	{
		if (max_len < table[i][x_pos])
		{
			max_len = table[i][x_pos];
			view_cnt++;
		}
		i++;		
	}
	
	if ( 0 == view_cnt)
		return (1);
	else
		return (0);
}

int is_down_view_valid(int **table, int *views, int y_pos, int x_pos)
{
	int i;
	int view_cnt;
	int max_len;

	i = 3;
	view_cnt = 0;
	max_len = 0;

	while (i > 0)
	{
		if (max_len < table[i][x_pos])
		{
			max_len = table[i][x_pos];
			view_cnt++;
		}
		i--;		
	}

if (view_cnt == table[3][x_pos]) {
    return 1;
} else {
    return 0;
}
	
}


int is_left_view_valid(int **table, int *views, int y_pos, int x_pos)
{
	int i;
	int view_cnt;
	int max_len;

	i = 0;
	view_cnt = 0;
	max_len = 0;
	
	while (i < x_pos)
	{
		if (max_len < table[y_pos][i])
		{
			max_len = table[y_pos][i];
			view_cnt++;
		}
		i++;		
	}

	if (3 == x_pos) {
		if (view_cnt == table[y_pos][0]) {
			return 1;
		} else {
			return 0;
		}
	} 
	else {
		if (view_cnt <= table[y_pos][0])
		{
			return 1;
		} else {
			return 0;
		}
	}
	
}

int is_right_view_valid(int **table, int *views, int x_pos, int y_pos)
{
	int i;
	int view_cnt;
	int max_len;
	
	i = 4;
	view_cnt = 0;
	max_len = 0;
	
	while (i >= i)
	{
		if (max_len < table[y_pos][i] )
		{
			max_len = table[y_pos][i];
			view_cnt++;
		}
		i--;		
	}
	
if (view_cnt == table[y_pos][3]) {
    return 1;
} else {
    return 0;
}
	
}

	
	
int is_number_valid(int **table, int *views, int y_pos, int x_pos)
{
    if (!is_row_line_valid(table, y_pos, x_pos)) 
		return 0;
	if (!is_col_line_valid(table, y_pos, x_pos)) 
		return 0;
	if (!is_left_view_valid(table, views, y_pos, x_pos))
		return 0;
	if (!is_up_view_valid(table, views, y_pos, x_pos))
		return 0;
	if (!(x_pos < 3 || is_right_view_valid(table, views, y_pos, x_pos)))
		return 0;
	if (!(y_pos < 3 || is_down_view_valid(table, views, y_pos, x_pos)))
		return 0;

		
	// if (!is_up_view_valid(table, views, y_pos, x_pos) )
	// 	return 0;
    // if (!is_down_view_valid(table, views, y_pos, x_pos) )
	// 	return 0;
    // if (!is_left_view_valid(table, views, y_pos, x_pos) )
	// 	return 0;
    // if (!is_right_view_valid(table, views, y_pos, x_pos))
	// 	return 0;
    return 1;
}


int	placement(int **table, int *views, int y_pos, int x_pos)
{
	int input_number;


	if (y_pos > 3)
		return (1);
	input_number = 1;
	while (input_number <= 4)
	{   
		table[y_pos][x_pos] = input_number;
		print_table(table, 4);
	

		if (is_number_valid(table, views, y_pos, x_pos))
		{
			if (3 == x_pos)
			{
				x_pos = 0;
				y_pos++;
			}
			else
				x_pos++;
				
			if (placement(table, views, y_pos, x_pos))
				return (1);

		}
		input_number++;
	}
	table[y_pos][x_pos] = 0;
	return (0);
}


int solution(int **table, int *views, int size)
{
	int x_pos;
	int y_pos;
	x_pos = 0;
	y_pos = 0;

	return (placement(table, views, y_pos, x_pos));

}

int		main(int argc, char **argv)
{
	int	*views;
	int	**table;
	int	size;

    
	if (2 != argc || INVALID == is_valid(argv[1], ft_strlen(argv[1])))
	{
		write(1, "Error\n", 6);
		return (0);
	}

	size = 4;
	
	views = save_views(views, argv[1], size);
	table = create_table(table, size);

	solution(table, views, size);


	if (solution(table, views, size))
		print_table(table, size);
	else
		write(1, "Error\n", 6);
	
	return (0);
}


