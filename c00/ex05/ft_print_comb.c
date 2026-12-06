/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/13 14:32:33 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/27 20:17:26 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c100, char c10, char c1)
{
	write(1, &c100, 1);
	write(1, &c10, 1);
	write(1, &c1, 1);
	if ('7' != c100)
	{
		write(1, ", ", 2);
	}
}

void	ft_print_comb(void)
{
	int	hundreds_place;
	int	tens_place;
	int	ones_place;

	hundreds_place = '0';
	while ('7' >= hundreds_place)
	{
		tens_place = hundreds_place + 1;
		while ('8' >= tens_place)
		{
			ones_place = tens_place + 1;
			while ('9' >= ones_place)
			{
				ft_putchar(hundreds_place, tens_place, ones_place);
				ones_place++;
			}
			tens_place++;
		}
		hundreds_place++;
	}
}
