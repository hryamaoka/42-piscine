/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 15:07:05 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/25 19:35:54 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_combn_recursive(int n, int digits, int start, char *numbers)
{
	int	i;

	if (digits == n)
	{
		i = 0;
		while (i < n)
			ft_putchar(numbers[i++] + '0');
		if (numbers[0] < (10 - n))
		{
			ft_putchar(',');
			ft_putchar(' ');
		}
		return ;
	}
	i = start;
	while (i <= 9)
	{
		numbers[digits] = i;
		ft_print_combn_recursive(n, digits + 1, i + 1, numbers);
		i++;
	}
}

void	ft_print_combn(int n)
{
	char	numbers[10];

	ft_print_combn_recursive(n, 0, 0, numbers);
}

// int	main(int ac, char **av)
// {
// 	int	nb;	

// 	nb = av[1][0] - '0';
// 	if (ac == 2 && 0 < nb && nb < 10)
// 	{
// 		ft_print_combn(nb);
// 	}
// 	return (0);
// }
