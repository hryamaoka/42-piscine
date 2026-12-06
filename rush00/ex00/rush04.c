/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/11 01:35:30 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/11 02:51:22 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define TOP_LEFT_CORNER 'A'
#define TOP_RIGHT_CORNER 'C'
#define BOTTOM_LEFT_CORNER 'C'
#define BOTTOM_RIGHT_CORNER 'A'
#define X_MIDDLE_LINE 'B'
#define Y_MIDDLE_LINE 'B'

void	ft_putchar(char c);

void	ft_put_condition(int y, int x, int y_pos, int x_pos)
{
	if (1 == x_pos && 1 == y_pos)
		ft_putchar(TOP_LEFT_CORNER);
	else if (x == x_pos && 1 == y_pos)
		ft_putchar(TOP_RIGHT_CORNER);
	else if (1 == x_pos && y == y_pos)
		ft_putchar(BOTTOM_LEFT_CORNER);
	else if (x == x_pos && y == y_pos)
		ft_putchar(BOTTOM_RIGHT_CORNER);
	else if (1 == x_pos || x == x_pos)
		ft_putchar(Y_MIDDLE_LINE);
	else if (1 == y_pos || y == y_pos)
		ft_putchar(X_MIDDLE_LINE);
	else
		ft_putchar(' ');
}

void	rush(int x, int y)
{
	int	y_pos;
	int	x_pos;

	y_pos = 1;
	x_pos = 1;
	while (y_pos <= y && 0 < x)
	{
		while (x_pos <= x)
		{
			ft_put_condition(y, x, y_pos, x_pos);
			x_pos++;
		}
		ft_putchar('\n');
		y_pos++;
		x_pos = 1;
	}
}
