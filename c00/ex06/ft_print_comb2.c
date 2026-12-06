/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/13 14:32:33 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/15 17:37:46 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_comb2(void)
{
	int	left_number;
	int	right_number;

	left_number = 0;
	while (98 >= left_number)
	{
		right_number = left_number + 1;
		while (99 >= right_number)
		{
			ft_putchar((left_number / 10) + '0');
			ft_putchar((left_number % 10) + '0');
			ft_putchar(' ');
			ft_putchar((right_number / 10) + '0');
			ft_putchar((right_number % 10) + '0');
			if (!(98 == left_number && 99 == right_number))
			{
				ft_putchar(',');
				ft_putchar(' ');
			}							
			right_number++;
		}
		left_number++;
	}
}

// int	main(void)
// {
// 	ft_print_comb2();
// 	return (0);
// }